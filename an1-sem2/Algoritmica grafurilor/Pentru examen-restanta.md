### **Definiții, Formule, Algoritmi și Explicații Detaliate**

---

### **1. Reprezentarea Grafurilor**
#### **Definiții:**
- **Listă de adiacență:** Fiecare nod are o listă a vecinilor săi.  
  - Exemplu: Pentru un graf neorientat cu nodurile 1, 2, 3, 4, 5:  
     ```
    1 → 2 → 5  
    2 → 1 → 5 → 3 → 4  
    3 → 2 → 4  
    4 → 2 → 5 → 3  
    5 → 4 → 1 → 2  
    ```

- **Matrice de adiacență:** Matrice pătratică unde `A[i][j] = 1` dacă există muchie între nodurile `i` și `j`, altfel `0`.  
  - Exemplu pentru același graf:  
    $$
    A = \begin{pmatrix}
    0 & 1 & 0 & 0 & 1 \\
    1 & 0 & 1 & 1 & 1 \\
    0 & 1 & 0 & 1 & 0 \\
    0 & 1 & 1 & 0 & 1 \\
    1 & 1 & 0 & 1 & 0
    \end{pmatrix}
    $$

- **Matrice de incidență:** Matrice unde liniile sunt noduri, coloanele sunt muchii, și `B[i][j] = 1` dacă nodul `i` este extremitatea inițială a muchiei `j`, `-1` dacă este extremitatea finală, altfel `0`.  
  - Exemplu pentru un graf orientat:  
    $$
    B = \begin{pmatrix}
    1 & 1 & -1 & 0 & 0 & 0 \\
    -1 & 0 & 1 & 1 & 0 & -1 \\
    0 & -1 & 0 & -1 & 0 & 0 \\
    0 & 0 & 0 & 0 & 1 & 1 \\
    0 & 0 & 0 & 0 & -1 & 0
    \end{pmatrix}
    $$

---

### **2. Parcurgeri în Grafuri**
#### **Parcurgerea în Lățime (BFS):**
**Scop:** Vizitează toate vârfurile accesibile dintr-un nod, în ordinea distanței (număr de muchii) față de nodul de start.

### 🔢 Pașii:

1. Se alege un nod de pornire `s`.
    
2. Se marchează `s` ca vizitat.
    
3. Se pune `s` în coadă (`queue`).
    
4. **Cât timp coada nu e goală:**
    
    - Scoate un nod `u` din coadă.
        
    - Pentru fiecare **vecin nevizitat** `v` al lui `u`:
        
        - Marchează `v` ca vizitat.
            
        - Pune `v` în coadă.
            

📌 **Ordinea vecinilor** în coadă depinde de ordinea în care sunt în lista de adiacență. Dacă vrei ordine controlată (lexicografică etc.), sortezi lista înainte de BFS.

- **Pseudocod:**  
  ```python
  BFS(G, s):
      for each node u in G:
          u.color = alb
          u.distance = ∞
          u.parent = NIL
      s.color = gri
      s.distance = 0
      Q = coadă goală
      Q.enqueue(s)
      while Q nu este goală:
          u = Q.dequeue()
          for each v in G.Adj[u]:
              if v.color == alb:
                  v.color = gri
                  v.distance = u.distance + 1
                  v.parent = u
                  Q.enqueue(v)
          u.color = negru
  ```

#### **Parcurgerea în Adâncime (DFS):**
**Scop:** Vizitează toate vârfurile accesibile dintr-un nod, mergând cât mai adânc posibil înainte să revină.

### 🔢 Pașii:

1. Alege un nod `u` ca nod de start.
    
2. Marchează `u` ca vizitat.
    
3. Pentru fiecare **vecin nevizitat** `v` al lui `u`:
    
    - Aplică **recursiv** DFS pe `v`.
        

📝 În varianta iterativă, folosești o **stivă** în loc de recursie.
- **Scop:** Explorează cât mai adânc posibil înainte de a reveni.  
- **Pași:**  
  1. Inițializează toate nodurile ca nevizitate (`color = alb`).  
  2. Pentru fiecare nod nevizitat, apelează `DFS_VISIT`.  
  3. Marchează nodul curent ca vizitat (`color = gri`) și explorează recursiv vecinii săi.  
  4. După ce toți vecinii sunt explorați, marchează nodul ca finalizat (`color = negru`).  

- **Pseudocod:**  
  ```python
  DFS(G):
      for each node u in G:
          u.color = alb
          u.parent = NIL
      time = 0
      for each node u in G:
          if u.color == alb:
              DFS_VISIT(G, u)

  DFS_VISIT(G, u):
      time += 1
      u.discovery_time = time
      u.color = gri
      for each v in G.Adj[u]:
          if v.color == alb:
              v.parent = u
              DFS_VISIT(G, v)
      u.color = negru
      time += 1
      u.finish_time = time
  ```

---

### **3. Algoritmul Kosaraju pentru Componente Tare Conexe**
- **Scop:** Identifică componentele tare conexe (CTC) într-un graf orientat.  
- **Pași:**  
  1. Aplică DFS pe graful original și salvează nodurile în ordinea terminării (stivă).  
  2. Transpune graful (inversează toate muchiile).  
  3. Aplică DFS pe graful transpus în ordinea stivei. Fiecare arbore DFS este o CTC.(componentă tare conexă).)  

- **Pseudocod:**  
  ```python
  Kosaraju(G):
      Stiva S = DFS(G) și salvează nodurile în S după finish_time
      G_transpus = Transpose(G)
      while S nu este goală:
          u = S.pop()
          if u nevizitat:
              CTC = DFS(G_transpus, u)
              afișează CTC
  ```

---

### **4. Algoritmul Bellman-Ford pentru Drumuri Minime**
- **Scop:** Găsește drumurile minime de la un nod sursă, funcționează și cu ponderi negative.  
- **Pași:**  
  1. Inițializează distanțele cu `∞`, exceptând sursa (`distance[s] = 0`).  
  2. Relaxează toate muchiile de `|V| - 1` ori.  CE INSEAMNA SA RELAXEZI O MUCHIE?
			-  Daca distanta de la nodul sursa la nodul a este mai mica decat distanta de la nodul sursa la nodul b plus costul muchiei (a, b), atunci actualizeaza distanta de la sursa la b.
  3. Verifică existența ciclurilor negative.  CUM? 
  Mai face o relaxare suplimentara și dacă se mai poate relaxa o muchie, atunci există un ciclu negativ.

- **Pseudocod:**  
  ```python
  Bellman_Ford(G, w, s):
      for each node u in G:
          u.distance = ∞
          u.parent = NIL
      s.distance = 0
      for i = 1 to |V| - 1:
          for each edge (u, v) in G:
              if v.distance > u.distance + w(u, v):
                  v.distance = u.distance + w(u, v)
                  v.parent = u
      for each edge (u, v) in G:
          if v.distance > u.distance + w(u, v):
              return "Ciclu negativ detectat!"
      return "Distantele sunt corecte."
  ```

---

### **5. Algoritmul Dijkstra pentru Drumuri Minime**
- **Scop:** Găsește drumurile minime într-un graf cu ponderi nenegative.  
- **Pași:**  
  1. Inițializează distanțele cu `∞`, exceptând sursa (`distance[s] = 0`).  
  2. Folosește o coadă de prioritate pentru a extrage nodul cu distanța minimă.  CUM ADICA?
  Coada de prioritate este o structură de date care permite extragerea rapidă a elementului cu cea mai mică valoare. În cazul nostru, coada va conține nodurile cu distanțele lor curente, iar la fiecare pas se va extrage nodul cu distanța minimă.
CU CE NE AJUTA COADA DE PRIORITATE?
	Coada de prioritate ne ajută să extragem eficient nodul cu distanța minimă, ceea ce este esențial pentru eficiența algoritmului Dijkstra. Astfel, putem actualiza rapid distanțele și părinții nodurilor în fiecare iterație.
3. Cât timp coada nu este goală:  
		 - Extrage nodul cu distanța minimă.  
		 - Pentru fiecare vecin al nodului curent, dacă distanța poate fi îmbunătățită, actualizează distanța și părintele nodului.

- **Pseudocod:**  
  ```python
  Dijkstra(G, w, s):
      for each node u in G:
          u.distance = ∞
          u.parent = NIL
      s.distance = 0
      Q = coadă de prioritate cu toate nodurile
      while Q nu este goală:
          u = Q.extract_min()
          for each v in G.Adj[u]:
              if v.distance > u.distance + w(u, v):
                  v.distance = u.distance + w(u, v)
                  v.parent = u
                  Q.decrease_priority(v)
  ```

---

### **6. Algoritmul Floyd-Warshall pentru Drumuri Minime între Toate Perechile**
- **Scop:** Calculează distanțele minime între oricare două noduri.  
- **Pași:**  
  1. Inițializează matricea de distanțe cu ponderile muchiilor.  CUM ADICA PONDERI CE SUNT ALEA?
			- Ponderile sunt valorile asociate fiecărei muchii, care reprezintă costul sau distanța de la un nod la altul. Dacă nu există o muchie între două noduri, distanța inițială este setată la `∞`.
  2. Pentru fiecare nod intermediar `k`, actualizează distanțele între oricare pereche `(i, j)`. 
  		 - Dacă distanța de la `i` la `j` este mai mare decât distanța de la `i` la `k` plus distanța de la `k` la `j`, atunci actualizează distanța de la `i` la `j`.
  		 CU CE E DIFERIT DE DIJKSTRA?
  			- Dijkstra găsește drumul minim de la un singur nod sursă la toate celelalte noduri, în timp ce Floyd-Warshall calculează drumurile minime între toate perechile de noduri din graf
  3. Repetă pentru toate nodurile intermediare `k`.
  4. Returnează matricea de distanțe finale.


- **Pseudocod:**  
  ```python
  Floyd_Warshall(G):
      D = matricea de adiacență a lui G (∞ unde nu există muchie)
      for k = 1 to |V|:
          for i = 1 to |V|:
              for j = 1 to |V|:
                  if D[i][j] > D[i][k] + D[k][j]:
                      D[i][j] = D[i][k] + D[k][j]
      return D
  ```

---

### **7. Algoritmul Ford-Fulkerson pentru Flux Maxim**
- **Scop:** Găsește fluxul maxim între o sursă și o destinație într-o rețea.  
- **Pași:**  
  1. Inițializează fluxul pe fiecare muchie cu 0.  
CE ESTE FLUXUL ?
			- Fluxul reprezintă cantitatea de resursă (de exemplu, apă, electricitate) care poate fi transportată printr-o rețea de la o sursă la o destinație.
			- In contextul nostru reprezinta cantitatea de resursă care poate fi transportată printr-o rețea de la o sursă la o destinație. fiecare muchie are o capacitate maximă, iar fluxul nu poate depăși această capacitate.
	Dar ce legatura are capacitatea cu ponderea?
	-capacitatea este cumva echivalenta cu ceea ce ar putea fi numita "pondere" dar doar in sensul ca este o valoare asociata cu o muchie dar scopul și utilizarea sunt diferite. În timp ce capacitatea limitează fluxul, ponderea ar putea limita costul sau lungimea unui drum.
2. Cât timp există un drum de la sursă la destinație în rețeaua reziduală:  
		 - Găsește capacitatea reziduală minimă pe drum.  
		 - Actualizează fluxurile pe muchiile drumului (adaugă fluxul pe muchiile directe și scade fluxul pe muchiile inverse).  
		 - Repetă până nu mai există drumuri în rețeaua reziduală.


- **Pseudocod:**  
  ```python
  Ford_Fulkerson(G, s, t):
      for each edge (u, v) in G:
          (u, v).flow = 0
      while există un drum p de la s la t în rețeaua reziduală G_f:
          c_f(p) = min(c_f(u, v) for (u, v) in p)
          for each edge (u, v) in p:
              if (u, v) este în G:
                  (u, v).flow += c_f(p)
              else:
                  (v, u).flow -= c_f(p)
      return fluxul total
  ```

---

### **8. Arbori de Acoperire Minimă (Kruskal și Prim)**
#### **Algoritmul Kruskal:**
- **Scop:** Găsește un arbore de acoperire minim într-un graf ponderat.  
- **Pași:**  
  1. Sortează muchiile  după pondere.  CUM?
			- Sortarea se face în funcție de costul (sau ponderea) fiecărei muchii, astfel încât să putem începe cu cele mai ieftine.
			

  2. Adaugă muchii în arbore, evitând formarea de cicluri (folosind structura Union-Find).  
nu doar muchiile simple, impreuna cu nodurile aferente
	3. Continuă până când arborele are `n-1` muchii (unde `n` este numărul de noduri).
#### **Algoritmul Prim:**
- **Scop:** Similar cu Kruskal, dar construiește arborele pornind de la un nod.  
- **Pași:**  
  1. **Inițializare**:
    
    - Alege un nod de start și adaugă-l la arborele parțial.
    - Inițializează o coadă de priorități care va conține toate muchiile care leagă nodurile din arborele parțial de nodurile din afara acestuia. Prioritatea în coadă este dată de costul (ponderea) muchiei.
2. **Selectare și adăugare**:
    
    - Extrage muchia cu cel mai mic cost din coada de priorități.
    - Dacă muchia leagă un nod din arborele parțial de un nod din afara acestuia, adaugă muchia și nodul la arborele parțial.
3. **Actualizare**:
    
    - Adaugă în coada de priorități toate muchiile care leagă noul nod adăugat de nodurile din afara arborelui parțial, dacă acestea nu sunt deja în coadă sau dacă noul cost este mai mic decât cel existent.
4. **Repetare**:
    
    - Repetă procesul până când arborele parțial include toate nodurile din graf.

---

### **9. Grafuri Euleriene și Hamiltoniene**
#### **Graf Eulerian:**
- **Definiție:** Un graf care conține un ciclu care trece prin fiecare muchie exact o dată.  
- **Condiție:** Toate nodurile au grad par.  

#### **Graf Hamiltonian:**
- **Definiție:** Un graf care conține un ciclu care trece prin fiecare nod exact o dată.  
- **Condiție (Dirac):** Dacă pentru fiecare nod, gradul său este ≥ `n/2` (unde `n` este numărul de noduri), graful este hamiltonian.  

---

### **Definiții Complete pentru Grafuri și Multigrafuri**  
#### **1. Grafuri Simple (Neorientate/Orientate)**  
- **Graf neorientat**: Pereche `G = (V, E)` unde:  
  - `V` = mulțimea vârfurilor (noduri).  
  - `E` = mulțimea muchiilor (perechi neordonate `{u, v}` cu `u, v ∈ V`).  
  - **Exemplu**: Rețea de prietenii pe Facebook.  

- **Graf orientat**: Pereche `G = (V, E)` unde:  
  - `E` = mulțimea arcelor (perechi ordonate `(u, v)`).  
  - **Exemplu**: Drumuri între orașe cu sens unic.  

#### **2. Multigrafuri (Neorientate/Orientate)**  
- **Multigraf neorientat**: Sistem `G = (V, E, g)` unde:  
  - `g: E → V ⊗ V` (o muchie poate conecta aceeași pereche de noduri de mai multe ori).  
  - **Exemplu**: Poduri între două orașe (pot exista mai multe poduri între aceleași orașe).  

- **Multigraf orientat**: Sistem `G = (V, E, η)` unde:  
  - `η: E → V × V` (mai multe arce între aceeași pereche `(u, v)`).  
  - **Exemplu**: Zboruri repetate între două aeroporturi.  

#### **3. Grade în Grafuri**  
- **Gradul unui vârf** (neorientat): `d(v)` = numărul de muchii incidente cu `v`.  
  - **Formulă**:  
    $$
    \sum_{v \in V} d(v) = 2|E|
    $$ 
    (*Numărul total de grade este dublul muchiilor*).  

- **Grad interior/exterior** (orientat):  
  - `d^-(v)` = numărul de arce care intră în `v`.  
  - `d^+(v)` = numărul de arce care ies din `v`.  
  - **Formulă**:  
    $$
    \sum_{v \in V} d^-(v) = \sum_{v \in V} d^+(v) = |E|
    $$  

---

### **Proprietăți și Formule Importante**  
#### **1. Numărul Maxim de Muchii**  
- **Graf neorientat simplu** (fără bucle/muchii paralele):  
  $$
  |E|_{\text{max}} = \frac{n(n-1)}{2} \quad \text{(graf complet } K_n)
  $$ 
  - **Exemplu**: Pentru `n = 4`, `|E|_{\text{max}} = 6`.  

- **Graf orientat simplu**:  
  $$
  |E|_{\text{max}} = n(n-1)
  $$

- **Multigraf**: Nu există limită superioară (poți avea oricâte muchii între două noduri).  

#### **2. Grafuri Bipartite**  
- **Definiție**: `G = (X ∪ Y, E)` unde muchiile conectează doar noduri din `X` cu noduri din `Y`.  
- **Număr maxim de muchii**:  
  $$
  |E|_{\text{max}} = |X| \cdot |Y|
  $$
  - **Exemplu**: `X = 2` noduri, `Y = 3` noduri → `|E|_{\text{max}} = 6`.  

#### **3. Grafuri Complete**  
- **Graf complet `K_n`**: Toate nodurile sunt conectate între ele.  
  - **Număr de muchii**:  
    $$
    |E| = \frac{n(n-1)}{2}
    $$ 

- **Graf bipartit complet `K_{m,n}`**: Toate nodurile din `X` sunt conectate cu toate din `Y`.  
  - **Număr de muchii**:  
    $$
    |E| = m \cdot n
    $$  

---

### **Algoritmi și Teoreme Suplimentare**  
#### **1. Teorema Handshaking**  
- **Enunț**: Suma gradelor tuturor vârfurilor este egală cu dublul numărului de muchii.  
  $$
  \sum_{v \in V} d(v) = 2|E|
  $$ 
- **Consecință**: Într-un graf, numărul de vârfuri cu grad impar este întotdeauna **par**.  

---

### **Exemple Practice**  
#### **1. Grad în Multigraf**  
- **Date**: Multigraf cu 3 noduri (`A, B, C`) și muchiile `{A, B}`, `{A, B}`, `{B, C}`, `{A, C}`.  
  - `d(A) = 3` (două muchii către `B`, una către `C`).  
  - `d(B) = 3`.  
  - `d(C) = 2`.  

#### **2. Număr de Muchii în Grafuri Complete**  
- **Graf `K_4`**:  
 $$ 
  |E| = \frac{4 \cdot 3}{2} = 6 \text{ muchii}.
  
$$
---
### **1. Arbori și Păduri**  
#### **Definiții**  
- **Arbore**: Graf **conex** și **aciclic** (nu are cicluri).  
  - Exemple: Ierarhii organizaționale, structuri de directoare.  
- **Pădure**: Un graf cu mai mulți arbori (nu este conex).  

#### **Proprietăți**  
1. **Număr de muchii**: Un arbore cu `n` noduri are **`n-1` muchii**.  
   - *De ce?*: Pentru că adaugi câte o muchie pentru a conecta fiecare nod nou.  
2. **Graf conex minimal**: Dacă elimini orice muchie, graful **nu mai este conex**.  
3. **Graf aciclic maximal**: Dacă adaugi orice muchie nouă, **apare un ciclu**.  

#### **Algoritmi**  
- **Kruskal**:  
  1. Sortează muchiile crescător după cost.  UNDE STOCAM MUCHIILE?
			- Muchiile pot fi stocate într-o listă sau într-o coadă de prioritate, în funcție de implementare.
  
  2. Adaugă muchii în arbore, evită cicluri (folosește **Union-Find**). CE E UNION FIND?
			- Union-Find este o structură de date care permite gestionarea eficientă a grupurilor de elemente disjuncte. Este folosită pentru a verifica dacă două noduri aparțin aceluiași grup și pentru a uni două grupuri.  
  - **Pseudocod**:  
    ```python
    Kruskal(G):
        Sort(E)  # după cost
        A = []    # arborele final
        for (u, v) in E:
            if Find(u) != Find(v):  # verifică cicluri
                A.append((u, v))
                Union(u, v)
        return A
    ```  
  - **Exemplu**:  
    - Muchii sortate: `(A-B, 1)`, `(B-C, 2)`, `(A-C, 3)`.  
    - Arbore final: `A-B`, `B-C` (cost total = 3).  

- **Prim**:  
  1. Alege un nod de start.  
  2. La fiecare pas, adaugă muchia de cost minim care conectează arborele cu un nod nou.  
  - **Pseudocod**:  
    ```python
    Prim(G, s):
        Q = coadă de prioritate (cu noduri, cost inițial ∞)
        s.cost = 0
        while Q nu e goală:
            u = Q.extract_min()
            for v în vecini(u):
                if v ∈ Q și cost(u, v) < v.cost:
                    v.cost = cost(u, v)
                    v.parent = u
    ```  
  - **Exemplu**:  
    - Start din `A`: muchii alese `A-B (1)`, `B-C (2)`.  

---

### **2. Grafuri Euleriene și Hamiltoniene**  
#### **Graf Eulerian**  
- **Definiție**: Are un ciclu care trece prin **fiecare muchie o singură dată**.  
- **Condiții**:
    - **Graf neorientat**: Trebuie să fie conex și toate nodurile trebuie să aibă grad par.
    - **Graf orientat**: Trebuie să fie tare conex și pentru fiecare nod, gradul interior trebuie să fie egal cu gradul exterior.
- **Algoritm Hierholzer**:  
  1. Alege un nod de start (`A`).  
  2. Parcurge muchiile nevizitate până te întorci la `A`.  
  3. Dacă rămân muchii nevizitate, continuă din alt nod.  
  - **Exemplu**:  
    - Graf cu ciclu `A-B-C-D-A` și `B-D-C-B` → ciclu eulerian: `A-B-D-C-B-C-D-A`.  

#### **Graf Hamiltonian**  
- **Definiție**: Are un ciclu care trece prin **fiecare nod o singură dată**.  
- **Condiții (Dirac)**: Dacă fiecare nod are grad `≥ n/2` (`n` = număr noduri), graful este hamiltonian.  
- - **Teorema lui Dirac**: Dacă un graf neorientat simplu cu (n) noduri  $$((n \geq 3))$$ are gradul fiecărui nod cel puțin (n/2), atunci graful este hamiltonian.
- **Teorema lui Ore**: Dacă pentru fiecare pereche de noduri neadiacente (u) și (v) dintr-un graf neorientat simplu cu (n) noduri, suma gradelor lor este cel puțin (n), atunci graful este hamiltonian.
  - *Exemplu*: `K_3` (toate gradele 2 ≥ 1.5) → ciclu hamiltonian `A-B-C-A`.  

---

### **3. Flux în Rețele (Ford-Fulkerson)**  
#### **Definiții**  
- **Rețea de flux**: Graf orientat cu:  
  - **Sursă (`s`)** și **destinație (`t`)**.  
  - **Capacitate** `c(u, v)` pe fiecare arc.  
- **Flux**: Funcție `f(u, v)` care respectă:  
  1. `0 ≤ f(u, v) ≤ c(u, v)` (nu depășește capacitatea).  
  2. **Conservare flux**: Fluxul care intră într-un nod = fluxul care iese (exceptând `s` și `t`).  

#### **Algoritm Ford-Fulkerson**  
1. Inițializează fluxul `f(u, v) = 0` pentru toate arcele.  
2. Cât timp există **drum de creștere** în rețeaua reziduală:  
   - **Rețea reziduală**: Arce cu capacitate rămasă `c_f(u, v) = c(u, v) - f(u, v)`.  
   - Găsește drumul cu **BFS** (Edmonds-Karp).  
   - Crește fluxul pe drum cu **capacitatea reziduală minimă**.  
3. Returnează fluxul total.  

- **Exemplu**:  
  - Rețea cu `s → A → t` (capacitate 3) și `s → B → t` (capacitate 2).  
  - Flux maxim: `3 + 2 = 5`.  

---

### **4. Grafuri Planare**  
#### **Definiție**  
- Graf care poate fi desenat în plan **fără muchii care se intersectează**.  
- **Exemplu**: Rețele de transport (metroul din Londra).  

#### **Teorema lui Euler**  
Pentru un graf planar conex:  
$$
n - m + f = 2  
$$
- `n` = noduri, `m` = muchii, `f` = fețe (regiuni închise de muchii).  
- **Exemplu**: Cub (`n=8`, `m=12`, `f=6`): `8 - 12 + 6 = 2`.  CE INSEAMNA DACA DA 2 ?
	- Înseamnă că graful respectă condiția de planitate și poate fi desenat fără intersectări.

#### **Condiții**  
- **Inegalitatea muchiilor**: Dacă `n ≥ 3`, atunci `m ≤ 3n - 6`.  ADICA?
		Aceasta înseamnă că pentru un graf cu `n` noduri, numărul maxim de muchii este limitat la `3n - 6`.
  - *Exemplu*: Pentru `n=4`, `m ≤ 6` (`K_4` este planar).  

---

### **5. Cuplaje în Grafuri**  
#### **Definiție**  
### 🔹 Cuplaj (matching)

- Este un **set de muchii** în care **nici două muchii nu au noduri comune**.
    
- Practic, o muchie din cuplaj „leagă” două noduri, iar un nod poate fi legat de cel mult o singură muchie din cuplaj.
    
- Nu există suprapuneri pe noduri între muchiile alese.
    
#### **Exemplu**:
a1   a2        a3
 |               /
b2          b1      	b3

---

### 🔹 Cuplaj perfect (perfect matching)

- Este un cuplaj care **acoperă toate nodurile din graf**.
    
- Fiecare nod este conectat exact o dată în cuplaj, deci toate nodurile sunt „acoperite” fără suprapuneri.
#### **Exemplu**:
a1   a2   a3
 |    \    /
b2   b3  b1


#### **Algoritm Hopcroft-Karp** (pentru cuplaj maxim în grafuri bipartite):  
#### Pasul 1: Căutare în lățime (BFS)

1. **Scopul BFS**: Găsirea nivelurilor nodurilor și identificarea căilor augmentante. BFS este folosit pentru a construi un "arbore de nivel" care ajută la identificarea căilor augmentante scurte.
    
2. **Procesul BFS**:
    
    - Începe de la nodurile necuplate din una dintre mulțimile bipartite.
    - Marchează fiecare nod cu un nivel, care reprezintă distanța de la nodurile de start.
    - Continuă să explorezi nodurile adiacente, alternând între muchiile care sunt și nu sunt în cuplaj.
    - Oprește-te când ajungi la un nod necuplat din cealaltă mulțime sau când nu mai sunt noduri de explorat.
3. **Rezultatul BFS**: Dacă găsește o cale augmentantă, BFS va identifica nivelurile nodurilor și va pregăti terenul pentru DFS. Dacă nu există căi augmentante, algoritmul se oprește, deoarece cuplajul curent este maxim.
    

#### Pasul 2: Căutare în adâncime (DFS)

1. **Scopul DFS**: Explorarea efectivă a căilor augmentante identificate de BFS și actualizarea cuplajului.
    
2. **Procesul DFS**:
    
    - Pornind de la nodurile necuplate, DFS încearcă să găsească căi augmentante folosind nivelurile determinate de BFS.
    - DFS explorează adânc în graf, alternând între muchiile care sunt și nu sunt în cuplaj, respectând nivelurile nodurilor.
    - Dacă găsește o cale augmentantă, DFS inversează starea muchiilor de-a lungul acelei căi (adică, muchiile care nu erau în cuplaj devin parte din cuplaj și viceversa).
3. **Rezultatul DFS**: Actualizează cuplajul prin adăugarea noilor muchii găsite de-a lungul căilor augmentante.
    

### Repetare

Algoritmul alternează între BFS și DFS până când nu mai poate găsi căi augmentante. La final, cuplajul obținut este maxim.
- **Complexitate**: `O(√n * m)`.  

- **Exemplu**:  
  - Bipartit: `X = {A, B}`, `Y = {1, 2}`.  
  - Muchii: `A-1`, `B-2`.  
  - Cuplaj maxim: `{(A-1), (B-2)}`.  


---

## Ce este sortarea topologică?

Este o **ordonare liniară** a nodurilor dintr-un DAG astfel încât pentru orice muchie orientată `u->vu` nodul `u` să apară **înainte** de nodul `v` în ordinea rezultată.

---

## De ce ne trebuie?

Pentru a programa taskuri cu dependențe, cum ar fi:

- Să termini întâi taskul A, apoi B care depinde de A
    
- Să compilezi fișiere în ordine corectă
    
- Orice situație unde un proces trebuie să aștepte altul
    

---

## Cum se face, concret?

### Algoritmul clasic (Kahn):

1. **Calculezi gradul de intrare (in-degree)** pentru fiecare nod (câte muchii intră în nodul respectiv)
    
2. **Pui toate nodurile cu grad de intrare 0 într-o coadă** — acestea pot fi procesate acum, pentru că nu depind de altele
    
3. Cât timp coada nu e goală:
    
    - Scoate un nod din coadă și adaugă-l în ordinea topologică
        
    - Pentru fiecare nod vecin către care pleacă o muchie din nodul scos:
        
        - Scade gradul de intrare cu 1
            
        - Dacă gradul de intrare al vecinului devine 0, pune-l în coadă
            
4. La final, dacă ai procesat toate nodurile, ai obținut o sortare topologică validă
    

---

## Ce se întâmplă dacă există un ciclu?

- Într-un ciclu, gradul de intrare nu ajunge niciodată la zero pentru nodurile implicate
    
- Algoritmul nu va procesa toate nodurile
    
- Astfel, sortarea topologică nu există (nu poți ordona cu dependențe circulare)
    

---

## Exemplu simplu:

Graf:

- 1 → 2
    
- 1 → 3
    
- 3 → 4
    

Grad intrare:

- 1: 0
    
- 2: 1 (vine din 1)
    
- 3: 1 (vine din 1)
    
- 4: 1 (vine din 3)
    

Proces:

- Coada începe cu nodul 1 (grad intrare 0)
    
- Scoatem 1, ordinea: [1]
    
- Scădem grad intrare pentru 2 și 3, devin 0 → le punem în coadă
    
- Scoatem 2, ordinea: [1, 2]
    
- Scoatem 3, ordinea: [1, 2, 3]
    
- Scădem grad intrare pentru 4, devine 0 → punem în coadă
    
- Scoatem 4, ordinea: [1, 2, 3, 4]
    

---

Dacă vrei, pot să-ți dau un exercițiu de sortare topologică să-l faci!
### **6. Grafuri Ponderate și Probleme Speciale**  
#### **Drumul Cel mai Lung într-un DAG**  
- **Folosește sortare topologică**:  
  1. Sortează nodurile în ordine topologică.  
  2. Actualizează distanțele maximizând costul.  
  - **Pseudocod**:  
    ```python
    for u în ordine topologică:
        for v în vecini(u):
            if d[v] < d[u] + cost(u, v):
                d[v] = d[u] + cost(u, v)
    ```  

#### **Problema Comis-Voiajorului (TSP)**  
- **Definiție**: Găsește cel mai scurt drum care vizitează **toate orașele** o singură dată și revine la start.  
- **Soluții**:  
  - **Forță brută**: `O(n!)` (ineficient).  
  - **Programare dinamică**: `O(n^2 * 2^n)` (folosește mask-uri de biți).  
---

# 🧠 I. Rețele de Flux și Algoritmi de Flux Maxim

---

## 🔁 1. Algoritmul Edmonds-Karp

### Ce face?

Acest algoritm ne ajută să găsim **cel mai mare flux** posibil care poate circula dintr-un punct (sursă `s`) până în altul (destinație `t`) printr-o rețea de conducte (graful nostru).

### Ce idee folosește?

Folosește o idee numită **BFS** – o căutare în lățime. Asta înseamnă că nu merge la întâmplare, ci caută **cel mai scurt drum** de la `s` la `t` (în sensul cu **cele mai puține arce**, nu neapărat cele mai mici ca valoare).

---

### Cum funcționează?

#### 1. Ce este un graf rezidual?

Imaginează-ți că ai conducte (arce) cu un anumit volum maxim (capacitate). Dacă ai pus deja apă (flux) în ele, îți mai rămâne o cantitate. Aceasta se numește **capacitate reziduală**:

- ce **a mai rămas** din capacitate = `capacitate - flux curent`
    

Graful cu toate aceste valori rămase se numește **graf rezidual** (notat `Gf`).

---

#### 2. Pași:

- Cât timp există **un drum** de la sursă la destinație în graful rezidual:
    
    - Găsim drumul cu **cele mai puține arce** (folosind BFS)
        
    - Calculăm cât putem "pompa" (minimul capacităților pe acel drum)
        
    - Actualizăm fluxul pe fiecare arc de pe acel drum
        
- Repetăm până nu mai există niciun drum de la `s` la `t`.
    

---

#### 3. Complexitatea

Timpul total în cel mai rău caz este `O(VE²)`:

- `V` = câte noduri avem
    
- `E` = câte arce avem
    

---

#### Lema 8.1

Cu fiecare drum ales de BFS, distanța de la `s` la orice nod `v` în graful rezidual **crește sau rămâne aceeași**. Nu scade niciodată.

---

#### Teorema 8.2

Numărul total de drumuri găsite (adică de pași în care se actualizează fluxul) este **O(VE)** – adică **de ordinul produsului dintre noduri și arce**.

---

## 💧 2. Algoritmul Push-Relabel (Preflux)

### Ce face?

Acesta e un alt mod de a calcula fluxul maxim. În loc să caute drumuri între `s` și `t`, imaginează-ți că **toarnă apă în rețea și încearcă să o împingă spre ieșire** (t).

---

### Noțiuni:

#### 1. Prefix (sau Preflux):

Este o variantă de flux, dar care poate să aibă **exces** de apă la un nod (adică mai multă apă intră decât iese). Se definește cu 3 reguli:

1. Fluxul pe o conductă nu poate depăși capacitatea: `f(u,v) ≤ c(u,v)`
    
2. Fluxul este antisimetric: `f(u,v) = -f(v,u)`
    
3. Pentru orice nod diferit de sursă, apa care intră este **mai mare sau egală** cu ce iese (poate rămâne în el, ca exces)
    

---

#### 2. Excesul unui nod `u`:

Exces = câtă apă intră - câtă apă iese.

---

#### 3. Înălțimea unui nod:

Imaginăm că fiecare nod are o **înălțime** (ca un deal). Apa curge **numai în jos**, adică:

- `h(u)` ≤ `h(v) + 1` pentru orice arc `(u,v)` din rețeaua reziduală
    

Inițial:

- sursa (`s`) are înălțime = numărul total de noduri (`|V|`)
    
- destinația (`t`) are înălțime = 0
    

---

### Două operații principale:

#### a) Push (Pompare):

Dacă un nod `u` are apă (exces), și există un vecin `v` unde:

- mai este loc (`cf(u,v) > 0`)
    
- `h(u) = h(v) + 1`
    

atunci mutăm câtă apă putem (cât e minim între excesul lui `u` și capacitatea reziduală).

---

#### b) Relabel (Ridicare):

Dacă un nod `u` are apă dar nu poate da nimănui (pentru că toți vecinii sunt mai sus), îl ridicăm puțin:

- `h(u) = 1 + min(h(v))` pentru toți vecinii săi
    

---

### Algoritm generic:

1. Umplem sursa și împingem fluxul pe toate conductele posibile.
    
2. Alegem noduri cu exces și le procesăm:
    
    - dacă pot pompa → fac push
        
    - dacă nu pot → le ridicăm (relabel)
        
3. Repetăm până **nu mai există exces** nicăieri (în afară de `t`)
    

---

### Timp de rulare:

Este **O(V²E)** – de obicei mai bun decât Ford-Fulkerson pentru grafuri mari.

---

## 🔂 3. Algoritmul Relabel-to-Front

### Ce face?

Este o versiune mai eficientă a algoritmului push-relabel.

---

### Cum funcționează?

- Ținem o listă de noduri (fără `s` și `t`)
    
- Parcurgem lista și pentru fiecare nod îl **"descărcăm"**
    
    - adică îi scoatem tot excesul folosind push și relabel repetate
        
- Dacă am schimbat înălțimea, mutăm nodul în fața listei (de unde și numele)
    

---

### Timp de rulare:

Este **O(V³)** – mai eficient decât varianta generică în practică.

---
# 🧠 II. Grafuri Planare și Colorare

---

## 🟪 1. Grafuri Planare

### Ce este un graf planar?

Un **graf** este un desen cu **puncte (noduri)** și **linii (muchii)** care le leagă.  
Un **graf planar** este un graf care poate fi desenat **fără ca liniile să se intersecteze**.

> Imaginează că desenezi un păianjen pe o foaie, iar picioarele lui nu se suprapun.

---

### Ce sunt regiunile?

Dacă desenezi grafuri pe o foaie, liniile (muchiile) împart foaia în **zone**. Aceste zone se numesc **regiuni**.  
Inclusiv spațiul din afară (zona goală din jur) este o regiune.

---

### Teorema lui Euler

Pentru un graf **planar** și **conex** (toate punctele sunt legate între ele), se respectă această formulă:

```
n - m + r = 2
```

unde:

- `n` = câte noduri ai (vârfuri)
    
- `m` = câte linii ai (muchii)
    
- `r` = câte regiuni ai (zone)
    

> E ca o magie: oricum ai desena graful, formula se păstrează dacă nu încrucișezi liniile!

---

### Consecințe importante

1. **K₃,₃ nu este planar**  
    K₃,₃ înseamnă 6 puncte legate în toate modurile posibile între două grupuri de câte 3. Nu se poate desena fără să se intersecteze.
    
2. **K₅ nu este planar**  
    K₅ înseamnă 5 puncte legate fiecare cu fiecare. Nu încape fără suprapuneri.
    
3. **Număr maxim de muchii într-un graf planar** cu `n` ≥ 3:
    
    ```
    m ≤ 3n - 6
    ```
    
4. **Gradul minim într-un graf planar** este ≤ 5.  
    Adică cel puțin un nod are maximum 5 vecini.
    

---

### Teorema lui Kuratowski

Un graf NU este planar **dacă și numai dacă** are în el un „schelet” care seamănă cu K₃,₃ sau K₅.

> Nu trebuie să arate fix ca ele – pot fi și „întinse”, dar păstrează structura.

---

## 🖍️ 2. Colorarea Grafurilor

### Ce înseamnă colorare?

Colorăm **nodurile** grafului astfel încât:

- **Vecinii să nu aibă aceeași culoare**
    

De exemplu: dacă A este legat de B, A și B nu pot avea aceeași culoare.

---

### Ce este k-colorarea?

Dacă avem **k culori**, o k-colorare înseamnă:

- Să găsim o colorare validă folosind **cel mult k culori**.
    

---

### Număr cromatic (χ(G)):

Este **cel mai mic** număr de culori necesar pentru a colora corect graful.

---

### Polinom cromatic cG(k):

Îți spune **câte moduri diferite** ai de a colora graful cu `k` culori.

---

### Exemple:

1. **Graf gol (fără muchii)** cu `n` noduri:
    
    - Poți colora fiecare nod cu orice culoare:
        
    - `cG(k) = k^n`
        
    - χ(G) = 1 (doar o culoare e suficientă)
        
2. **Arbore (fără cicluri)** cu `n` noduri:
    
    - Se pot colora cu **2 culori**:
        
    - `cG(k) = k(k-1)^(n-1)`
        
    - χ(G) = 2
        
3. **Graf complet (Kₙ)**:
    
    - Fiecare nod e legat cu toate celelalte.
        
    - Ai nevoie de `n` culori:
        
    - `cG(k) = k(k-1)(k-2)...(k-n+1)`
        
    - χ(G) = n
        

---

### Cum calculăm cG(k)? – Metode:

#### 1. Metoda recursivă (eliminare de muchii):

```
cG(k) = cG-e(k) - cG/e(k)
```

- scădem rezultatele pentru graful fără muchie `e` și pentru graful în care `e` e contractată (capetele se unesc)
    

#### 2. Metoda aditivă:

```
cG(k) = cG+e(k) + cG/e(k)
```

- Se folosește în alte contexte, unde adăugăm muchii
    

---

### Algoritmi de colorare:

1. **Greedy (Lacom)**:
    
    - Iei fiecare nod pe rând și îi dai **cea mai mică culoare disponibilă**.
        
    - Nu garantează soluția optimă, dar e rapid.
        
2. **Backtracking**:
    
    - Încerci toate posibilitățile.
        
    - Dacă ceva nu merge, te întorci (backtrack) și încerci altceva.
        
3. **Kempe**:
    
    - Pui nodurile într-o stivă, ordonate după grad (număr de vecini).
        
    - Scoți noduri din stivă și le colorezi înapoi cu culori sigure.
        



# 🧩 III. Cuplaje în Grafuri

---

## 1. 🔗 Ce este un cuplaj?

Imaginează-ți că ai un grup de oameni și vrei să îi grupezi în **perechi** fără ca cineva să fie în mai multe perechi.  
Într-un **graf**, un **cuplaj** este o alegere de **muchii** astfel încât:

- **Nicio două muchii nu au un nod în comun**
    

Adică:

- Dacă aleg muchia (A, B), nu mai pot alege nicio altă muchie care îl are pe A sau B.
    

---

## 2. Tipuri de cuplaje

### 🟢 Cuplaj maximal

- Nu poți adăuga nicio altă muchie fără să încalci regula.
    
- Dar poate nu e cel mai mare cuplaj posibil!
    

> E ca atunci când termini perechile posibile și nu mai ai ce să adaugi, dar poate altă combinație dă mai multe perechi.

---

### 🟡 Cuplaj maxim

- Este cel cu **cel mai mare număr de muchii posibile** (cele mai multe perechi).
    

> Este mai bun decât „maximal”. Toate cuplajele maxime sunt și maximale, dar nu invers!

---

### 🔴 Cuplaj perfect

- Fiecare nod face parte dintr-o muchie din cuplaj.
    

> Toți oamenii sunt în perechi, nimeni nu rămâne singur.

---

## 3. 📏 Definiții utile

- **Vârf saturat**: Un nod care e deja într-o pereche (conectat de o muchie din cuplaj).
    
- **Vârf nesaturat**: Un nod care NU e într-o pereche.
    

---

## 4. 🧠 Teorema lui Berge (maximal vs maxim)

### Teoremă:

Un cuplaj este **maxim** dacă și numai dacă **nu există un lanț M-augmentat** (un drum care ar putea adăuga o nouă muchie în cuplaj și scoate una veche pentru a avea mai multe).

- **Lanț M-augmentat**:  
    Un drum care:
    
    - Începe și se termină cu noduri nesaturate
        
    - Alternează între muchii din cuplaj și muchii din afara lui
        
    - Permite mărirea cuplajului
        

---

## 5. 🎩 Teorema lui Hall – Cuplaj perfect în graf bipartit

### Ce este un graf bipartit?

- Două grupuri de noduri: X și Y
    
- Toate muchiile merg de la X la Y (niciodată în interiorul aceluiași grup)
    

> Imaginează: băieți în X și fete în Y, doar băieții pot cere o fată în căsătorie

### Teoremă:

Există un cuplaj perfect din X în Y **dacă și numai dacă** pentru **fiecare** grup S din X:

```
|N(S)| ≥ |S|
```

unde:

- S = un subgrup de băieți
    
- N(S) = fetele la care au acces băieții din S
    

> Cu alte cuvinte: fiecare grup de băieți trebuie să aibă cel puțin același număr de fete compatibile, altfel nu se pot forma perechi perfecte.

---

## 6. 🛠️ Cuplaj cu algoritmul de flux (pentru grafuri bipartite)

Putem folosi un **algoritm de flux** (cum e Edmonds-Karp) pentru a găsi un **cuplaj maxim**.

### Pași:

1. Transformăm graf bipartit într-un graf de flux:
    
    - Noduri X → Y devin arce cu capacitate 1
        
    - Adăugăm un nod special `s` (sursă), legat la toate nodurile din X
        
    - Adăugăm un nod `t` (destinație), legat de toate nodurile din Y
        
2. Căutăm **flux maxim** de la `s` la `t`
    
3. Muchiile saturate (cu flux 1) dintre X și Y = **cuplaj maxim**
    

---

## 7. 💰 Cuplaje ponderate – Algoritmul Maghiar (Hungarian Algorithm)

### Ce vrem aici?

În loc să vrem doar „oricare perechi”, vrem:

- **cele mai bune perechi**, adică cele care au **cea mai mare sumă de „valori”** (sau cea mai mică, depinde de problemă).
    

> De exemplu, X = angajați, Y = joburi, fiecare muchie are un „scor” (cât de potrivit e omul pentru job)

---

### Ce este o etichetare fezabilă?

Fiecare nod are o valoare `l(x)` sau `l(y)` (numite **etichete**) astfel încât:

```
l(x) + l(y) ≥ w(x,y)
```

pentru toate (x,y) ∈ X×Y

> Gândește-te că l(x) și l(y) sunt bugetele lor, iar w(x,y) e prețul interacțiunii – trebuie să le ajungă banii!

---

### Graf egal Gₗ:

Este graful cu **doar muchiile (x,y)** care respectă:

```
l(x) + l(y) = w(x,y)
```

> Doar unde bugetul se potrivește exact cu „prețul”.

---

### Teorema Kuhn-Munkres:

Dacă Gₗ are un **cuplaj perfect**, atunci acel cuplaj este și **cel mai bun** (maximal în valoare).

---

### Algoritmul pas cu pas:

1. Inițializezi etichetele:
    
    - l(x) = cel mai mare w(x,y) pe care îl are x
        
    - l(y) = 0
        
2. Construiești Gₗ (doar muchiile care respectă egalitatea l(x)+l(y)=w(x,y))
    
3. Cauți un **cuplaj perfect** în Gₗ:
    
    - Dacă nu ai: ajustezi etichetele și revii la pasul 2
        

---

### Variante pentru matrice (algoritm pas cu pas):

1. Ai o **matrice de costuri** (sau scoruri) w(i,j)
    
2. Pentru **maxim**, transformi problema în una de **minim** (scazi din valoarea maximă globală)
    
3. Scazi minimul de pe fiecare rând
    
4. Scazi minimul de pe fiecare coloană
    
5. Încerci să acoperi toate zerourile cu **cât mai puține linii**
    
6. Dacă ai acoperit cu n linii ⇒ ai cuplaj perfect
    
    - Dacă nu, **ajustezi** elementele neacoperite și repeți
        

---

# 🔧 IV. Puncte de articulație, punți și componente biconectate

---

## 1. 🔩 Ce este un **punct de articulație**?

Imaginează un **pod** între două insule. Dacă îl tai, insulele nu mai sunt legate.

Într-un **graf**, un **punct de articulație** este un **nod** care, dacă îl ștergi (îl scoți din graf împreună cu toate muchiile lui), **graful se rupe** în mai multe bucăți (adică devine **neconex**).

### Exemplu:

```
A — B — C — D
      |
      E
```

Dacă scoți B, C și E nu mai sunt legate de A și D. Deci B este **punct de articulație**.

---

## 2. 🧠 Cum aflăm cine sunt punctele de articulație?

Folosim o **parcurgere DFS** (Depth-First Search) și urmărim:

- **d[u]** – momentul când ajungem prima dată în u (timpul de descoperire)
    
- **low[u]** – cel mai mic timp la care se poate ajunge din u sau din descendenții lui, fie prin arbore, fie prin muchii înapoi.
    

---

## 3. 📐 Teorema 12.1 – Când e u punct de articulație?

### Sunt două cazuri:

**Caz A – u este rădăcina arborelui DFS:**

- Dacă are **cel puțin doi copii** ⇒ este punct de articulație
    

> Dacă ai 2 drumuri care pleacă din u și le tai pe u, cele două drumuri rămân izolate.

---

**Caz B – u NU este rădăcină:**

- Dacă are un copil v, și:
    

```
low[v] ≥ d[u]
```

Atunci u este punct de articulație.

> Adică: niciun nod din subarborele de sub v nu poate ajunge în sus, la un strămoș al lui u → deci u este esențial!

---

## 4. 🛠️ Cum implementăm?

1. Faci DFS, păstrând:
    
    - `d[u]` – timpul de descoperire
        
    - `low[u]` – cel mai mic timp ce poate fi atins din u
        
    - `p[u]` – părintele lui u în DFS
        
2. La fiecare nod v descoperit din u:
    
    - dacă v e deja vizitat și v ≠ p[u], atunci e **muchie înapoi**, deci actualizezi `low[u] = min(low[u], d[v])`
        
    - dacă v NU e vizitat:
        
        - faci DFS pe v
            
        - după DFS: `low[u] = min(low[u], low[v])`
            
        - verifici dacă `low[v] ≥ d[u]` (cazul B)
            
3. Ții cont separat dacă u e rădăcină.
    

---

## 5. 🌉 Ce este o **punte**?

O **punte** este o **muchie** care, dacă o ștergi, **graful se rupe**.

> Exact ca un pod între două orașe. Dacă îl tai, nu mai poți trece dintr-un loc în altul.

---

## 6. 🧠 Teorema 12.2 – Când este (u, v) o punte?

Muchia (u,v) este punte ⇔

- v este copil al lui u în arborele DFS
    
- și `low[v] > d[u]`
    

> Asta înseamnă: copilul v și toți descendenții lui nu pot ajunge la niciun strămoș al lui u → muchia (u,v) e singura legătură!

---

## 7. 🔁 Cum aflăm punțile?

Fix la fel ca la punctele de articulație, doar că ne uităm la **muchii**, nu la noduri.

1. Faci DFS cu `d[]`, `low[]`, `p[]`
    
2. După ce ai vizitat v din u:
    
    - dacă `low[v] > d[u]`, atunci (u,v) este **punte**
        

---

## 8. 🧱 Ce este o **componentă biconectată**?

Este o **parte a grafului** care:

- este **conexă**
    
- nu are **niciun punct de articulație** în interior
    

> Adică, oricare două noduri sunt legate între ele prin **cel puțin două căi distincte** (care nu au noduri comune, deci sunt „independente”).

---

### Cum o detectăm?

- Folosești același DFS cu `d[]` și `low[]`
    
- Ții o **stivă cu muchii**
    
- De fiecare dată când ai o componentă care se termină (când `low[v] ≥ d[u]`), scoți muchiile din stivă până ajungi la (u,v) → toate formează o componentă biconectată
    

---

### De ce e important?

- Pentru a înțelege unde sunt zonele **sensibile** ale unui graf
    
- La rețele (de exemplu de internet), punctele de articulație și punțile sunt **puncte critice**: dacă le strici, totul cade.
    


---

# 🛣️ V. Drum critic și măsuri în grafuri

---

## I. ⛓️ DRUMUL CRITIC – **Critical Path Method (CPM)**

---

### 🔧 La ce folosește?

Imaginează că vrei să construiești o casă. Ai mai multe **activități**:

- torni fundația 🧱
    
- ridici pereții 🧱
    
- pui acoperișul 🏠
    
- zugrăvești 🎨
    
- etc.
    

Dar: unele activități nu pot începe până nu se termină altele!

👉 Vrei să afli **care este drumul cel mai lung de activități care NU pot fi întârziate**, altfel întârzii tot proiectul. Acesta este **drumul critic**.

---

### 🎯 Obiectivul:

**Află activitățile care nu au voie să întârzie deloc.**

---

## 🧱 1. Cum modelăm problema?

Facem un **graf orientat**, unde:

- **Vârfurile** sunt **evenimente** (începerea sau sfârșitul unei activități)
    
- **Arcele** sunt **activitățile** (au **durată**, adică un număr)
    

De exemplu:

```
(1) --[4]--> (2) --[3]--> (3)
```

Aici, activitatea de la 1 la 2 durează 4 zile, iar cea de la 2 la 3 durează 3 zile.

---

## 🕓 2. Calculăm momentele minime și maxime

### Pasul 1: **tᵢ = timpul minim de început**

(timpul cel mai devreme la care poți ajunge în vârful i)

Cum se calculează?

- Pornești de la început (nodul sursă)
    
- t[i] = maximul t[j] + durată[j→i] pentru toate j care merg spre i
    

---

### Pasul 2: **t*ᵢ = timpul maxim de început**

(timpul cel mai târziu la care poți ajunge în i fără să întârzii proiectul)

Cum se calculează?

- Pornești de la sfârșit (nodul final)
    
- t*[i] = minimul t*[j] – durată[i→j] pentru toate muchiile i→j
    

---

## 🔴 3. Activități critice

O **activitate este critică** dacă:

```
t*[i] - t[i] = 0
```

Adică **nu ai timp de întârziere**, e pe **drumul critic**!

---

### ✅ Rezultat:

- Drumul critic este calea cu **durata totală cea mai mare**
    
- Activitățile de pe acest drum **nu trebuie să întârzie**
    

---

## II. 📏 MĂSURI ÎN GRAFURI

Acum vrem să vedem cât de **importante** sunt anumite noduri într-un graf.

---

### 📐 1. Diametrul grafului

Este **cea mai mare distanță** (număr de pași / drum minim) între două vârfuri oarecare.

> Exemplu: cel mai lung drum scurt din graf!

---

### 🧭 2. Centralități

Centralitățile sunt moduri de a măsura **cât de „central”** este un nod.

---

#### a) 🔢 Centralitate de grad

Pur și simplu:

```
C_D(u) = grad(u)
```

> Cu câte noduri este legat u?

---

#### b) 🚏 Centralitate de intermediere (**Betweenness**)

Cât de des apare un nod pe drumurile cele mai scurte dintre alte noduri.

```
C_B(u) = suma peste toate perechile (j, k) ≠ u a (număr drumuri minime j→k care trec prin u) / (număr total drumuri minime j→k)
```

> Cu alte cuvinte, cât de important este u ca „stație de tranzit”.

---

#### c) ⏱️ Centralitate de apropiere (**Closeness**)

Cât de aproape este un nod de toate celelalte:

```
C_C(u) = 1 / (suma distanțelor de la u la toate celelalte noduri)
```

> Cu cât suma distanțelor e mai mică, cu atât e mai „central”.

---

#### d) 🌐 Centralitate de tip eigenvector

Un nod este important **dacă are vecini importanți**.

> Nu contează doar câți vecini ai, ci și **cât de influenți sunt vecinii tăi**!

Matematic:

```
A * x = λ * x
```

- A = matricea de adiacență
    
- x = vectorul cu centralitățile
    
- λ = un scalar
    

---

### 🔁 3. PageRank (algoritm folosit de Google)

Este o variantă de eigenvector, dar:

- are un factor de **amortizare** (pentru a evita cicluri infinite)
    
- presupune că, din când în când, sari aleatoriu în alt nod
    

Formula:

```
PR(vᵢ) = (1 - d) / N + d * ∑(PR(vⱼ) / L(vⱼ)), pentru toți vⱼ care duc spre vᵢ
```

- d = 0.85 (de obicei)
    
- N = număr total de noduri
    
- L(vⱼ) = câte muchii pleacă din vⱼ
    
- M(vᵢ) = nodurile care duc spre vᵢ
    

---

### 💡 Rezumat vizual:

|Măsură|Ce zice?|Pe cine favorizează?|
|---|---|---|
|Grad|Câți vecini ai|Noduri populare|
|Betweenness|Cât de des ești pe drumul altora|Noduri de legătură (poduri)|
|Closeness|Cât de aproape ești de toți|Noduri centrale geografic|
|Eigenvector|Ai vecini influenți?|Noduri în rețele de putere|
|PageRank|Ca eigenvector, dar cu salt aleator|Noduri relevante pentru navigare|

