
## 🔷 1. Ce este un Graf?

Un **graf** este o structură matematică ce modelează relații între obiecte.  
Este definit ca o pereche:

G=(V,E)G = (V, E)

unde:

- `V` este mulțimea **vârfurilor** (sau **nodurilor**);
    
- `E` este mulțimea **muchiilor** (sau **arcelor**), care exprimă legături între vârfuri.
    

---

## 🔷 2. Clasificarea Grafurilor

### ✅ **După direcția muchiilor**:

- **Graf neorientat**: muchiile sunt **perechi neordonate** `{u, v}` → nu există direcție.  
    Ex: prietenii pe o rețea socială.
    
- **Graf orientat (digraf)**: muchiile sunt **perechi ordonate** `(u, v)` → există direcție.  
    Ex: linkuri între pagini web, străzi cu sens unic.
    

---

### ✅ **După tipul de conexiuni**:

- **Graf simplu**: fără bucle (muchii de la un nod la el însuși) și fără muchii multiple.
    
- **Multigraf**: pot exista **mai multe muchii** între aceleași două noduri.
    
- **Pseudograf**: permite atât muchii multiple, cât și bucle.
    

---

### ✅ **După alte criterii**:

- **Graf ponderat**: fiecare muchie are un **cost** sau **greutate** numerică.
    
- **Graf complet** `K_n`: există o muchie între fiecare pereche de noduri.
    
- **Graf bipartit**: nodurile pot fi împărțite în două mulțimi disjuncte `X` și `Y`, iar **toate** muchiile merg de la un nod din `X` la unul din `Y`.
    
- **Graf aciclic**: nu conține cicluri.
    
- **Graf conex** (neorientat): există un drum între orice două noduri.
    
- **Graf tare conex** (orientat): există un drum **orientat** de la orice nod `u` la orice alt nod `v`.
    

---

## 🔷 3. Reprezentări ale Grafurilor

### ✅ a) **Listă de adiacență**

- Pentru fiecare nod se păstrează o listă a **vecinilor direcți**.
    
- Spațiu: **O(n + m)** → foarte eficient pentru grafuri **sparse**.
    

```plaintext
1 → 2 → 5  
2 → 1 → 5 → 3 → 4  
3 → 2 → 4  
4 → 2 → 5 → 3  
5 → 4 → 1 → 2  
```

---

### ✅ b) **Matrice de adiacență**

- Matrice pătratică `A[n][n]`:
    
    - `A[i][j] = 1` dacă există muchie de la `i` la `j`, altfel `0`.
        
- Spațiu: **O(n²)** → mai utilă în grafuri dense.
    

Exemplu:

$$A=(0100110111010100110111010)A = \begin{pmatrix} 0 & 1 & 0 & 0 & 1 \\ 1 & 0 & 1 & 1 & 1 \\ 0 & 1 & 0 & 1 & 0 \\ 0 & 1 & 1 & 0 & 1 \\ 1 & 1 & 0 & 1 & 0 \end{pmatrix}$$

---

### ✅ c) **Matrice de incidență** _(doar pentru grafuri orientate)_

- Linii: noduri
    
- Coloane: muchii
    
- `B[i][j] = 1` dacă `i` este sursa arcului `j`, `-1` dacă este destinația, altfel `0`.
    Matricea de incidență pentru acest graf arată astfel:

$$B=\begin{pmatrix}  \text{   } &e_1 & e_2 & e_3 \\ A & 1 & 0 & -1 \\ B & -1 & 1 & 0 \\ C & 0 & -1 & 1 \ \end{pmatrix}$$
- **Coloana ( e_1 )**: Reprezintă arcul A → B. Aici, A este extremitatea inițială (1), iar B este extremitatea finală (-1).
- **Coloana ( e_2 )**: Reprezintă arcul B → C. B este extremitatea inițială (1), iar C este extremitatea finală (-1).
- **Coloana ( e_3 )**: Reprezintă arcul C → A. C este extremitatea inițială (1), iar A este extremitatea finală (-1).
---

## 🔷 4. Gradele nodurilor

### ✅ a) **Graf neorientat**:

- **Gradul unui nod `v`**: numărul de muchii care **ating** `v`.  
    Notat: `d(v)`
    
- **Sumă grade**: de doua ori numarul de muchii
    
    $$∑v∈Vd(v)=2∣E∣\sum_{v \in V} d(v) = 2|E|$$

### ✅ b) **Graf orientat**:

- **Grad interior** `d⁻(v)` = nr. de arce care **intră** în `v`.
    
- **Grad exterior** `d⁺(v)` = nr. de arce care **ies** din `v`.
    **Regula pentru suma gradelor exterioare și interioare**: Suma gradelor exterioare este egală cu suma gradelor interioare și ambele sunt egale cu numărul total de arce din graf.
- Total: egal cu numarul de muchii 
    
    $$∑v∈Vd−(v)=∑v∈Vd+(v)=∣E∣\sum_{v \in V} d⁻(v) = \sum_{v \in V} d⁺(v) = |E|$$

---

## 🔷 5. Formule importante

### ✅ a) **Număr maxim de muchii**

|Tip graf|Număr maxim de muchii|
|---|---|
|Neorientat simplu|$\dfrac{n(n - 1)}{2}$|
|Orientat simplu|$n(n - 1)$|
|Bipartit complet $K_{m,n}$|$m \cdot n$|

---

### ✅ b) **Arbore**:

- Graf conex și aciclic.
    
- Proprietăți:
    
    - Are exact **`n - 1`** muchii.
        
    - Este **conex minim**: dacă scoți o muchie → devine neconex.
        
    - Este **aciclic maxim**: dacă adaugi o muchie → apare un ciclu.
        

---

## 🔷 6. Teoreme clasice

### ✅ a) **Teorema Handshaking**

- În orice graf neorientat:
    
    $$∑d(v)=2∣E∣\sum d(v) = 2|E|$$
- Consecință:
    
    - Numărul de noduri cu **grad impar** este **par**.
        

---

### ✅ b) **Teorema lui Euler (grafuri planare)**:

- Pentru un graf **planar și conex**:
    
    n−m+f=2n - m + f = 2
    - `n` = noduri
        
    - `m` = muchii
        
    - `f` = fețe (regiuni delimitate)
        
- Inegalitate importantă:
    
    $$m≤3n−6m \leq 3n - 6$$

---

### ✅ c) **Criterii Euleriene și Hamiltoniene**

#### ✔ Graf Eulerian (ciclu care vizitează fiecare muchie exact o dată):

- Neorientat:
    
    - Toate nodurile au **grad par**.
        
    - Graf **conex**.
        
- Orientat:
    
    - ∀v: `d⁺(v) = d⁻(v)`
        
    - Graf este **tarei conex**.
        

#### ✔ Graf Hamiltonian (ciclu care vizitează fiecare nod exact o dată):

- **Teorema Dirac**:
    
    - Dacă graful are `n ≥ 3` noduri și fiecare nod are grad `≥ n/2`, atunci este **hamiltonian**.
        

---

## 🔷 7. Exemple concrete

### ✅ a) Graf complet `K_n`:

- Toate perechile de noduri sunt conectate.
    
- Nr. de muchii:
    
    $$∣E∣=n(n−1)2|E| = \frac{n(n - 1)}{2}$$

### ✅ b) Multigraf cu 3 noduri:

- Noduri: A, B, C
    
- Muchii: `{A, B}`, `{A, B}`, `{B, C}`, `{A, C}`
    
- Grade:
    
    - `d(A) = 3` (2 cu B, 1 cu C)
        
    - `d(B) = 3`
        
    - `d(C) = 2`
        

---
# ✅ FIȘA 2: **Algoritmi Fundamentali în Grafuri**

> Include parcurgeri (BFS, DFS), componente conexe, drumuri minime (Dijkstra, Bellman-Ford, Floyd-Warshall), flux maxim (Ford-Fulkerson), arbori de acoperire minimă (Kruskal, Prim), grafuri Euleriene, Hamiltoniene și algoritmi speciali (cuplaje, TSP, drum lung în DAG).

---

## 🔷 1. Parcurgerea Grafurilor

---

### ✅ A. **BFS (Breadth-First Search – Parcurgere în lățime)**

- **Idee**: Se explorează nodurile **pe niveluri**, cu ajutorul unei **cozi**.
    
- **Timp**: O(n + m)
    
- **Util** pentru:
    
    - determinarea distanțelor minime în grafuri neponderate,
        
    - testare conexitate,
        
    - generare arbore BFS.
        

#### 🧠 Pseudocod:

```python
BFS(G, s):
    for u in G.V:
        u.color = alb
        u.distance = ∞
        u.parent = NIL
    s.color = gri
    s.distance = 0
    Q = coadă goală
    Q.enqueue(s)
    while Q nu e goală:
        u = Q.dequeue()
        for v in G.Adj[u]:
            if v.color == alb:
                v.color = gri
                v.distance = u.distance + 1
                v.parent = u
                Q.enqueue(v)
        u.color = negru
```

---

### ✅ B. **DFS (Depth-First Search – Parcurgere în adâncime)**

- **Idee**: Se explorează **cât mai adânc** pe fiecare ramură, apoi se revine.
    
- **Folosește recursivitate** (sau stivă).
    
- **Timp**: O(n + m)
    

#### 🔍 Util pentru:

- Detectarea ciclurilor,
    
- Calcularea componentelor conexe,
    
- Ordine topologică (în grafuri aciclice orientate),
    
- Algoritmi ca Kosaraju, Tarjan.
    

#### 🧠 Pseudocod:

```python
DFS(G):
    for u in G.V:
        u.color = alb
        u.parent = NIL
    time = 0
    for u in G.V:
        if u.color == alb:
            DFS_VISIT(G, u)

DFS_VISIT(G, u):
    time += 1
    u.discovery_time = time
    u.color = gri
    for v in G.Adj[u]:
        if v.color == alb:
            v.parent = u
            DFS_VISIT(G, v)
    u.color = negru
    time += 1
    u.finish_time = time
```

---

## 🔷 2. Componente Tare Conexe (CTC)

---

### ✅ **Algoritmul Kosaraju (pentru grafuri orientate)**

- **Scop**: găsește toate componentele tare conexe.
    
- **Timp**: O(n + m)
    

#### 🔁 Pași:

1. Se face DFS pe graful original. Se salvează nodurile în **ordinea descrescătoare a `finish_time`**.
    
2. Se construiește **graful transpus** (toate muchiile sunt inversate).
    
3. Se face DFS în ordinea stivei. Fiecare DFS produce o componentă tare conexă.
    

#### 🧠 Pseudocod:

```python
Kosaraju(G):
    S = DFS cu stocare finish_time în stivă
    G_T = transpune(G)
    for u in S:
        dacă u nu este vizitat în G_T:
            DFS(G_T, u) → afișează CTC
```

---

## 🔷 3. Drumuri Minime

---

### ✅ A. **Bellman-Ford** (funcționează și cu ponderi negative)

- **Timp**: O(n · m)
    
- Detectează **cicluri negative**.
    

#### 🧠 Pseudocod:

```python
Bellman_Ford(G, s):
    for u in V:
        u.dist = ∞
        u.parent = NIL
    s.dist = 0
    for i = 1 to n - 1:
        for fiecare muchie (u, v):
            if v.dist > u.dist + cost(u, v):
                v.dist = u.dist + cost(u, v)
                v.parent = u
    pentru fiecare muchie (u, v):
        dacă v.dist > u.dist + cost(u, v):
            return "Ciclu negativ!"
```

---

### ✅ B. **Dijkstra** (doar pentru grafuri cu ponderi **nenegative**)

- **Timp**:
    
    - cu coadă de priorități: O((n + m) log n)
        
- Folosește o **coadă de priorități** (heap).
    

#### 🧠 Pseudocod:

```python
Dijkstra(G, s):
    pentru fiecare nod u:
        u.dist = ∞
        u.parent = NIL
    s.dist = 0
    Q = coadă de priorități (toate nodurile)
    while Q nu e goală:
        u = Q.extract_min()
        pentru fiecare vecin v al lui u:
            dacă v.dist > u.dist + cost(u, v):
                v.dist = u.dist + cost(u, v)
                v.parent = u
                Q.decrease_priority(v)
```

---

### ✅ C. **Floyd-Warshall** (toate perechile de noduri)

- **Timp**: O(n³)
    
- Funcționează și cu ponderi negative (dar nu cicluri negative).
    
- Folosește **programare dinamică**.
    

#### 🧠 Pseudocod:

```python
Floyd_Warshall(G):
    D = matricea ponderilor
    for k = 1 to n:
        for i = 1 to n:
            for j = 1 to n:
                dacă D[i][j] > D[i][k] + D[k][j]:
                    D[i][j] = D[i][k] + D[k][j]
```

---

## 🔷 4. Flux Maxim (Ford-Fulkerson)

---

### ✅ **Ford-Fulkerson + BFS (Edmonds-Karp)**

- **Scop**: maximizează fluxul de la sursă `s` la destinație `t` într-o **rețea cu capacități**.
    
- **Timp**: O(n · m²) în varianta Edmonds-Karp (cu BFS)
    

#### 🧠 Pași:

1. Inițializează fluxul `f(u, v) = 0`.
    
2. Cât timp există un **drum de creștere** în rețeaua reziduală:
    
    - Găsește **capacitatea minimă** pe acel drum.
        
    - **Actualizează** fluxurile și rețeaua reziduală.
        

#### 🧠 Pseudocod:

```python
Ford_Fulkerson(G, s, t):
    pentru fiecare muchie (u, v): f(u, v) = 0
    cât timp există drum p de la s la t în rețeaua reziduală G_f:
        c_f(p) = min(c_f(u, v) pe drumul p)
        pentru fiecare muchie (u, v) în p:
            dacă (u, v) ∈ G:
                f(u, v) += c_f(p)
            altfel:
                f(v, u) -= c_f(p)
```

---

## 🔷 5. Arbori de Acoperire Minimă (MST)

---

### ✅ A. **Kruskal**

- Sortează muchiile și adaugă-le **crescător**, evitând cicluri.
    
- Folosește **disjoint-set (Union-Find)**.
    
- Timp: O(m log n)
    

#### 🧠 Pseudocod:

```python
Kruskal(G):
    A = arborele inițial gol
    sortează muchiile după cost
    pentru fiecare (u, v) în ordine:
        dacă Find(u) ≠ Find(v):
            A.adaugă((u, v))
            Union(u, v)
```

---

### ✅ B. **Prim**

- Construiește arborele pornind de la un nod.
    
- La fiecare pas, adaugă **cea mai ieftină muchie** spre un nod nevizitat.
    
- Timp: O((n + m) log n)
    

#### 🧠 Pseudocod:

```python
Prim(G, s):
    pentru fiecare nod u:
        u.cost = ∞
        u.parent = NIL
    s.cost = 0
    Q = coadă de priorități
    while Q nu e goală:
        u = Q.extract_min()
        pentru fiecare vecin v al lui u:
            dacă v ∈ Q și cost(u, v) < v.cost:
                v.cost = cost(u, v)
                v.parent = u
```

---

## 🔷 6. Grafuri Euleriene și Hamiltoniene

---

### ✅ Graf Eulerian:

- Trece o singură dată prin **fiecare muchie**.
    
- Condiții (neorientat):
    
    - Graf **conex**.
        
    - Toate nodurile au **grad par**.
        
- **Algoritm**: Hierholzer
    

---

### ✅ Graf Hamiltonian:

- Trece o singură dată prin **fiecare nod**.
    
- Condiție (Dirac):
    
    - Pentru `n ≥ 3`, dacă `d(v) ≥ n/2` pentru toate nodurile, atunci graful este **hamiltonian**.
        
- **TSP (Comis-voiajorul)** este o variantă **optimizată** a problemei hamiltoniene.
    

---

## 🔷 7. Probleme Speciale

---

### ✅ A. **Drumul cel mai lung într-un DAG (grafic aciclic orientat)**

- Se face **sortare topologică**, apoi se maximizează distanțele.
    

#### 🧠 Pseudocod:

```python
Pentru u în ordine topologică:
    pentru fiecare v ∈ vecini(u):
        dacă d[v] < d[u] + cost(u, v):
            d[v] = d[u] + cost(u, v)
```

---

### ✅ B. **TSP – Problema comis-voiajorului**

- Găsește **ciclul hamiltonian de cost minim**.
    
- Timp:
    
    - Forță brută: O(n!)
        
    - Programare dinamică: O(n² · 2ⁿ)
        
    - Heuristici: folosite în practică.
        

---

### ✅ C. **Cuplaje (în grafuri bipartite)**

- **Cuplaj**: Mulțime de muchii fără vârfuri comune.
    
- **Cuplaj perfect**: Toate nodurile sunt acoperite.
    

#### ✅ Algoritm **Hopcroft-Karp**:

- BFS: găsește mai multe drumuri de creștere simultan.
    
- DFS: actualizează cuplajul.
    
- **Complexitate**: O(√n · m)
    
