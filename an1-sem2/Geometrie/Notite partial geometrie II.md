# Ghid Complet pentru Examenul de Geometrie

## Problema 1: Suprafața Cilindrică

**Ce ne cere:** Să găsim ecuația unei suprafețe cilindrice care are drept curbă directoare un cerc și generatoarele sunt paralele cu o dreaptă.

**Logica simplă:**

- Avem un cerc în spațiu (ca un inel)
- Prin fiecare punct de pe cerc tragem o dreaptă paralelă cu direcția dată
- Toate aceste drepte formează o suprafață cilindrică (ca un tub)

**Pașii:**

1. Cercul este dat prin sistemul: 2x - 3y + z = 0 și x² + y² + z² - 1 = 0
2. Generatoarele sunt paralele cu dreapta x/2 = y/1 = z/2
3. Parametrizăm cercul și adăugăm direcția paralelă

**Formulă generală:** Dacă ai un cerc și o direcție, suprafața cilindrică se obține eliminând parametrul din ecuațiile parametrice.

---

## Problema 2: Tangente la Parabolă

**Ce ne cere:** Să găsim tangentele la parabola y² = 10x în punctele unde se intersectează cu dreapta y = 4x - 5.

**Logica simplă:**

- Parabola e ca o cană văzută din profil
- Dreapta o taie în 2 puncte
- În fiecare punct, trasez tangenta (linia care "atinge ușor" parabola)

**Pașii:**

1. Găsesc punctele de intersecție: înlocuiesc y = 4x - 5 în y² = 10x
2. Rezolv ecuația și găsesc punctele
3. Pentru fiecare punct, calculez panta tangentei folosind derivata
4. Scriu ecuația tangentei: y - y₀ = m(x - x₀)

**Formulă tangentei la parabola y² = 2px:** yy₀ = p(x + x₀)

---

## Problema 3: Transformări Geometrice

**Ce ne cere:** Să aplicăm două transformări: rotație + scalare neuniformă pe un triunghi.

**Logica simplă:**

- E ca și cum ai roti triunghiul (ca un ceas)
- Apoi îl întinzi diferit pe orizontală și verticală
- E ca să faci cu plastilina: o rotești, apoi o întinzi

**Pașii:**

1. Aplicez rotația cu π/3 în jurul vârfului A
2. Apoi aplicez scalarea neuniformă cu factorii (2,1)
3. Calculez noile coordonate pentru fiecare vârf
4. Desenez pe grafic

**Formule:**

- Rotație: [x' y'] = [x y] × [[cos θ, -sin θ], [sin θ, cos θ]]
- Scalare: [x' y'] = [kₓx, kᵧy]

---

## Problema 4: Tangenta la Elipsă

**Ce ne cere:** Să găsim ecuațiile tangentelor la elipsa x²/30 + y²/16 = 1 care fac unghi de 45° cu dreapta x - 2y + 5 = 0.

**Logica simplă:**

- Elipsa e ca un cerc turtit
- Vreau să găsesc liniile care o ating și care fac un unghi specific cu o dreaptă dată
- E ca să pui o riglă pe un ou: vrei să o pui într-un anumit unghi

**Pașii:**

1. Tangenta generală la elipsă: (x·x₀)/30 + (y·y₀)/16 = 1
2. Calculez panta tangentei în funcție de punctul de tangență
3. Folosesc condiția de unghi: tan(45°) = 1
4. Rezolv sistemul pentru a găsi punctele de tangență

**Formulă generală tangentei la elipsa x²/a² + y²/b² = 1:** (x·x₀)/a² + (y·y₀)/b² = 1

---

## Problema 5: Ecuații Planelor Tangente

**Ce ne cere:** Să găsim ecuațiile planelor tangente la hiperboloidul 3x² - 12y² + z² - 3 = 0 care sunt paralele cu planul 2x + 3y - z + 11 = 0.

**Logica simplă:**

- Hiperboloidul e ca o selă de cal în 3D
- Vreau să găsesc planele care îl ating și sunt paralele cu un plan dat
- E ca să pui o foaie de hârtie pe o selă, dar să fie paralelă cu altă foaie

**Pașii:**

1. Planul tangent general: Fx(x₀,y₀,z₀)(x-x₀) + Fy(x₀,y₀,z₀)(y-y₀) + Fz(x₀,y₀,z₀)(z-z₀) = 0
2. Pentru paralelism: normalele trebuie proporționale
3. Rezolv sistemul pentru punctele de tangență

---

## Problema 6: Intersecții cu Cuadrica

**Ce ne cere:** Să găsim prin câte drepte concurente trece cuadrica x²/4 - y²/4 + z²/2 = 1.

**Logica simplă:**

- Cuadrica e o suprafață în 3D
- Vreau să știu câte drepte pot trece prin același punct pe această suprafață
- E ca să îți imaginezi câte fire poți să tragi prin același punct pe o suprafață

**Răspuns:** Pentru un hiperboloid cu o pânză, prin fiecare punct trec exact 2 drepte din familii diferite.

---

## Problema 7: Matrice de Transformări 3D

**Ce ne cere:** Să găsim matricea care corespunde transformărilor Shear(O,j,k,π/6) și Scale(O,1,2,1).

**Logica simplă:**

- Shear = "înclinare" - ca și cum împingi un cub să devină paralelepipedic
- Scale = "scalare" - faci mai mare/mic pe anumite direcții
- Matricea e "rețeta" matematică pentru aceste transformări

**Pașii:**

1. Scriu matricea pentru Shear
2. Scriu matricea pentru Scale
3. Le înmulțesc pentru a obține transformarea compusă

---

## Sfaturi pentru Examen:

### 1. **Verificare Rapidă:**

- Înlocuiește punctele găsite înapoi în ecuații
- Verifică dacă rezultatul are sens geometric

### 2. **Trucuri de Memorizat:**

- Tangenta la cerc în (x₀,y₀): x·x₀ + y·y₀ = r²
- Tangenta la parabolă y² = 2px în (x₀,y₀): y·y₀ = p(x + x₀)
- Tangenta la elipsă în (x₀,y₀): (x·x₀)/a² + (y·y₀)/b² = 1

### 3. **Pașii Generali:**

1. **Citește** problema cu atenție
2. **Identifică** ce tip de problemă e
3. **Desenează** o schiță dacă poți
4. **Aplică** formulele corespunzătoare
5. **Verifică** rezultatul

### 4. **Gestionarea Timpului:**

- 90 minute pentru 7 probleme = ~13 minute/problemă
- Începe cu cele pe care le știi sigur
- Lasă timp pentru verificare

### 5. **Greșeli Comune de Evitat:**

- Nu uita să verifici condițiile (punct pe curbă, paralelism, etc.)
- Atenție la semnuri în calcule
- Verifică dacă răspunsul e în forma cerută
