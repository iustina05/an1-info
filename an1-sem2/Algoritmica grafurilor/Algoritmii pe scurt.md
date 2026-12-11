

1.      BFS:

a.      Se inițializează fiecare nod cu v.color = alb, v.parinte = NIL, v.d = inf, cu excepția nodului sursă care se inițializează cu s.d = 0 și culoarea gri.

b.      Se inițializeaza o coadă Q și se adauga nodul sursă. Cât timp coade nu este vidă, atunci se extrage un nod u cu destinația minima din Q și se șterge din coadă

c.      Se parcurg vecinii nodului u, iar in cazul în care vecinul v are culoarea albă, se adaugă în coada de priorități și se actualizează datele: v.color = gri, v.parinte = u, v.d = u.d + 1.

2.      DFS:

a.      Se inițializează fiecare nod cu v.color = alb și v.parinte = NIL

b.      Pentru fiecare nod u al grafului cu u.color = alb, se actualizează timpul de descoperire u.d = time, unde time e o variabilă globală incrementată înainte, și u.color = gri

c.      Se parcurg vecinii nodului u, iar pentru fiecare vecin v cu v.color = alb, se actualizează v.parinte = u și se repetă pasul b) până când toți vecinii au fost vizitați

d.      La finalul parcurgerii vecinilor, u.color = negru și se actualizează timpul de finalizare u.f = time, unde time e aceeași variabila globală incrementată înainte

3.      DIJKSTRA:

a.      Se inițializează fiecare nod cu u.parinte = NIL și u.d = inf, cu excepția nodului sursă care se inițializează cu s.d = 0

b.      Se iau un set S vid și o coadă Q cu toate nodurile grafului. Cât timp coada Q nu este vidă, se extrage un nod u cu destinația minima din Q, se șterge din coadă și se adaugă în setul S

c.      Se parcurg vecinii nodului u și se face relaxare ( relaxare = dacă distanța vecinului este mai mare decât suma dintre u.d și ponderea muchiei (u, v), atunci se actualizează datele: v.d = u.d + w(u,v) și v.parinte = u)

4.      BELLMAN – FORD:

a.      Se inițializează fiecare nod cu u.parinte = NIL și u.d = inf, cu excepția nodului sursă care se inițializează cu s.d = 0

b.      Pentru toate nodurile de la 1 la N – 1, se face relaxare pentru fiecare muchie (u, v), unde v e adiacent lui u

c.      Pentru fiecare muchie, se verifică dacă s-a efectuat relaxarea cum trebuie

d.      Modificarea algoritmului constră în înlocuirea primului for cu un while, care se repetă până nu mai putem îmbunătăți (cu o  variabilă booleană).

5.      REPONDERARE:

a.      Fac un nod 0 pe care îl conectez cu toate celelalte noduri, punând cost 0 pe muchii

b.      Fac Bellman-Ford începând de la nodul 0

c.      Costul muchiei (u, v) va fi vechiul cost + (0, u) – (0, v)

6.      PRIM:

a.      Se inițializează fiecare nod cu u.parinte = NIL și u.key = inf, cu excepția nodului sursă care se inițializează cu s.key = 0

b.      Se inițializeaza o coadă Q cu toate nodurile grafului. Cât timp coada Q nu este vidă, se extrage un nod u cu destinația minima din Q și se șterge din coadă

c.      Se parcurg vecinii nodului u, iar în cazul în care vecinul v este în Q și ponderea muchiei (u, v) < v.key, atunci v.parinte = u și v.key = w(u,v)

7.      FORD – FULKERSON:

a.      La FF, numărul maxim de pași = flux maxim

b.      Se pleacă de la sursă și încerc să trimit cât mai mult flux

c.      Dacă vreau să ma întorc în graful rezodual, pot pleca doar de la sursă

8.      CODARE PRUFER:

a.      Se inițializează un K vid care reține rezultatul

b.      Se parcurg nodurile arborelui diferite de rădăcină

c.      Se extrage frunza minimă și se adaugă predecesorul acesteia în K

d.      Se șterge frunza din arbore

9.      DECODARE PRUFER:

a.      Se inițializează T vid care reține reprezentarea arborelui rezultat

b.      Pentru fiecare element din K până la cel de pe poziția n-1, se extrage x primul element din K și aleg y cel mai mic număr natural care NU se găsește în K

c.      Adaug în T muchia (x, y), cu x părintele lui y, șterg x și adaug y în K

!! Dacă, spre exemplu, am de determinat o necunoscută x într-o codare Prufer și se cunoaște că fiecare vârf are graf impar, atunci știu sigur că rădăcina (ultimul element din K) apare de număr IMPAR de ori, iar restul nodurilor apar de numar PAR

10.   POLINOM CROMATIC:

a.      Graful inițial se modifică prin eliminarea unei muchii și/sau unificarea a două noduri pentru a se ajunge la un graf complet/noduri isolate/arbore

b.      P(G, k) = P(G – e, k) – P(G / e, k), unde G – e = graful obținut prin eliminarea muchiei e și G / e = graful obținut prin unificarea a două noduri ce determină muchia e

c.      POLINOAME CUNOSCUTEș
 - i.     Arbore: $$k(k-1)^
$$
- ii.    Graf Complet: 

- iii.    Nod izolat:

d.      Nr. Cromatic = numărul de rădăcini al polinomului

e.      Nr. Culori = se înlocuiește nr cromatic în polinom

11.   EULERIAN și HAMILTONIAN:

a.      Gradurile nodurilor sunt pare

b.      În cazul drumului eulerian, doar 0 sau 2 noduri pot avea grad impar

c.      daca fiecare nod are grad cel putin n/2 avem ciclu hamiltonian

d.      POȘTAȘUL CHINEZESC:

                                                    i.     Se identifică vârfurile de grad impar

                                                   ii.     Se formează toate perechile de vf de grad impar

                                                  iii.     Pentru fiecare pereche se cauta muchiile de cost minim care conectează vf

                                                  iv.     Se cauta perechea pt care suma ponderilor e minima

                                                   v.     Se dublează muchiile identificate la pas 4 in gr initial

                                                  vi.     Costul drumului poștașului este suma ponderilor muchiilor din graf plus ponderile muchiilor dublate la pas 5

                                                vii.     Se cauta un ciclu eulerian in graf

12.   ARBORE MINIM DE ACOPERIRE

a.      Dacă ponderile sunt unice, atunci arborele minim este unic

b.      Algoritm de determinare a nr de MST:

                                                    i.     Se sortează muchiile după ponderi

                                                   ii.     Se adaugă muchii în subgraf până se obține un arbore acoperitor complet

13.   GRAFURI IZOMORFE:

a.      Grafuri care pot fi transformate unul în altul printr-o relabelare a nodurilor

b.      Condiții necesare:

                                                    i.     Grafurile trebuie să aibă același număr de noduri și muchii

                                                   ii.     Gradul fiecarui not din primul graf să corespundă gradului nodului corespunzător din al doilea graf

                                                  iii.     Adiacența trebuie să corespundă, adică dacă în G1 sunt 2 noduri de grad 2 adiacente, atunci ele trebuie să fie adiacente și în al doiea graf

14.   SORTARE TOPOLOGICĂ:

a.      Dacă un graf conține un ciclu ( ciclu = o secvență de noduri și muchii a.î. primul și ultimul nod corespund )

b.      Pașii de rezolvare:

                                                    i.     Se aplică DFS

                                                   ii.     Se sortează descrescător nodurile după timpul de finalizare

15.   GRAFURI BIPARTIDE:

a.      Drumurile de lungime x într-un graf bipartid Km,n = ![](file:///C:/Users/Admin/AppData/Local/Temp/msohtmlclip1/01/clip_image008.png)

16.   NOȚIUNI DE TEORIE:

a.      Lanț euleruan = trece prin fiecare muchie o singură data

b.      Lanț Hamiltonian = trece prin fiecare nod o singură data

c.      Cuplaj perfect = conține toate nodurile