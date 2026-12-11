## Introducere la Ecuații Diferențiale

### Ce este o ecuație diferențială?

O ecuație diferențială (ED) este o relație care implică o funcție necunoscută și derivata(e) ei. Ele apar peste tot în științe: fizică (mișcare), biologie (creștere populațională), economie (creștere/depreciere), etc.

### De ce avem nevoie de ele?

- Modelează fenomene variabile în timp sau spațiu.
    
- Permite prezicerea comportamentului sistemelor.
    

### Pre-rechizite (pe care le vom reaminti):

1. **Funcții**: noțiunea de variabilă, imagine, domeniu.
    
2. **Derivate**:
    
    - Definiție:$$ y′(x)=lim⁡h→0y(x+h)−y(x)hy'(x) = \lim_{h\to0} \frac{y(x+h)-y(x)}{h}.$$
        
    - Interpretare geometrică: panta tangentei.
        
    - Reguli de derivare (sumă, produs, cât, lanț).
        
3. **Integrale**:
    
    - Integrală indefinită: antiderivată $$∫f(x) dx=F(x)+C\int f(x)\,dx = F(x) + C.$$
        
    - Reguli de integrare (sumă, constantă, puteri, exponențiale, trigonometrie).
        
    - Substituție și părți.
        
4. **Funcții inverse**:
    
    - arctan⁡,ln⁡,etc.$$\arctan, \ln,$$ etc. și proprietăți.
        

---

# SEMINARUL 1: Ecuații diferențiale de ordinul I

Ecuațiile de forma:

$$y′(x)=f(x,y(x)).y'(x) = f(x, y(x))$$.

Vom studia trei tipuri rezolvabile efectiv:

1. Ecuații cu variabile separabile
    
2. Ecuații omogene în sens Euler
    
3. Ecuații liniare de ordinul I
    

---

## 1. Ecuații cu variabile separabile

### Formă generală

$$y′=f(x)  g(y),g(y)≠0.y' = f(x)$$ $$g(y), \quad g(y)\neq 0$$.

**Metodă:**

1. Rescriem: $$dydx=f(x) g(y)\frac{dy}{dx} = f(x)\,g(y) ⇒dyg(y)=f(x) dx.\Rightarrow \frac{dy}{g(y)} = f(x)\,dx$$.
    
2. Integrăm ambele părți: $$∫1g(y) dy=∫f(x) dx+C.\int \frac{1}{g(y)}\,dy = \int f(x)\,dx + C$$.
    
3. Obținem o relație implicită sau explicită y(x).
    

### Exemplu 1

Rezolvă $$y′=2x(1+y2).y' = 2x(1+y^2)$$.

1. Separăm: $$dy1+y2=2x dx.\frac{dy}{1+y^2} = 2x\,dx$$.
    
2. Integrăm: $$∫11+y2dy=∫2x dx  ⟹  arctan⁡(y)=x2+C.\int \frac{1}{1+y^2}dy = \int 2x\,dx \;\Longrightarrow\; \arctan(y) = x^2 + C$$.
    
3. Izolăm $$y: y(x)=tan⁡(x2+C).y(x) = \tan(x^2 + C)$$.
    

### Exerciții suplimentare

- Reamintește cum se integrează $$1/(1+y2)1/(1+y^2)$$.
    
- Ce se întâmplă dacă g(y0)=0g(y_0)=0? (soluții singulare)
    

---

## 2. Ecuații omogene în sens Euler (ordin I)

### Definiție

O funcție g(x,y)g(x,y) este omogenă de grad 0 dacă: g(λx,λy)=g(x,y).g(\lambda x, \lambda y) = g(x,y).

Ecuația are forma: $$y′=g(x,y)=f(yx).y' = g\bigl(x, y\bigr) = f\bigl( \tfrac{y}{x} \bigr)$$.

### Substituție cheie

Definim $$z(x)=y(x)xz(x) = \tfrac{y(x)}{x}$$. Aplicând regula produsului:

$$y=z x,y′=z+x z′.y = z\,x,\quad y' = z + x\,z'$$.

Înlocuim în ecuația diferențială și obținem:

$$z+x z′=f(z)⇒x dzdx=f(z)−z.z + x\,z' = f(z) \Rightarrow x\,\frac{dz}{dx} = f(z) - z$$.

Aceasta este o ecuație cu variabile separabile pentru z(x)z(x).

### Exemplu 2

Rezolvă 2x2y′=x2+y2.2x^2y' = x^2 + y^2.

1. Observăm omogenitate: $$y′=x2+y22x2=12+y22x2.y' = \frac{x^2+y^2}{2x^2} = \tfrac12 + \tfrac{y^2}{2x^2}$$.
    
2. Substituim $$z=y/xz=y/x: z+xz′=12+z22.z + xz' = \tfrac12 + \tfrac{z^2}{2}$$.
    
3. Izolăm și separăm: $$xz′=12+z22−z,dz(z2−2z+1)=dx2x.xz' = \tfrac12 + \tfrac{z^2}{2} - z, \quad \frac{dz}{(z^2 - 2z +1)} = \frac{dx}{2x}$$.
    
4. Observăm $$(z−1)2(z-1)^2$$ și integrăm.
    

---

## 3. Ecuații liniare de ordinul I

### Formă generală

$$y′+P(x)y=Q(x).y' + P(x)y = Q(x)$$.

**Metodă a factorului integrant:**

1. Calculăm factorul integrant: $$μ(x)=e∫P(x)dx.\mu(x) = e^{\int P(x)dx}$$.
    
2. Multiplicăm ecuația cu $$μ(x)\mu(x)$$: devine $$μy′+μPy=(μy)′=μQ(x).\mu y' + \mu P y = (\mu y)' = \mu Q(x)$$.
    
3. Integrăm: $$μ(x)y=∫μ(x)Q(x)dx+C.\mu(x)y = \int \mu(x)Q(x)dx + C$$.
    
4. Izolăm $$y: y=1μ(x)(∫μ(x)Q(x)dx+C).y = \frac{1}{\mu(x)}\left(\int \mu(x)Q(x)dx + C \right)$$.
    

### Exemplu 3

Rezolvă $$y′−tan⁡(x)y=1cos⁡(x).y' - \tan(x)y = \frac{1}{\cos(x)}$$.

1. P(x)=−tan⁡xP(x) = -\tan x; μ(x)=e∫−tan⁡xdx=cos⁡x.\mu(x) = e^{\int -\tan x dx} = \cos x.
    
2. Ecuația devine: (cos⁡xy)′=1.(\cos x y)' = 1.
    
3. Integrăm: cos⁡xy=x+C⇒y=x+Ccos⁡x.\cos x y = x + C \Rightarrow y = \frac{x+C}{\cos x}.
    

---

# SEMINARUL 2: Ecuații diferențiale de ordinul II rezolvabile

Vom studia:

1. Ecuații de forma y′′=f(x)y''=f(x)
    
2. Ecuații de forma y′′=f(x,y′)y''=f(x,y') (reducerea ordinului)
    
3. Ecuații liniare cu coeficienți constanți
    

---

## 1. Ecuații de forma y′′=f(x)y''=f(x)

Se integrează de două ori:

y′′=f(x)y′=∫f(x)dx+C1y=∫y′dx=∫(∫f(x)dx+C1)dx+C2.y'' = f(x) \\ y' = \int f(x)dx + C_1 \\ y = \int y' dx = \int\left(\int f(x)dx + C_1\right)dx + C_2.

### Exemplu 4

Rezolvă y′′=x+cos⁡x+sin⁡x.y'' = x + \cos x + \sin x.

1. y′=x22+sin⁡x−cos⁡x+C1.y' = \frac{x^2}{2} + \sin x - \cos x + C_1.
    
2. y=x36−cos⁡x−sin⁡x+C1x+C2.y = \frac{x^3}{6} - \cos x - \sin x + C_1 x + C_2.
    

---

## 2. Ecuații de forma y′′=f(x,y′)y'' = f(x, y') — reducerea ordinului

### Metodă generală:

1. Se face substituția z(x)=y′(x)z(x) = y'(x), deci y′′=z′(x)y'' = z'(x).
    
2. Ecuația devine: z′=f(x,z)z' = f(x, z) — ecuație de ordinul I.
    
3. După ce găsim z(x)z(x), integrăm încă o dată pentru a obține y(x)y(x).
    

### Exemplu 5

Rezolvă: xy′′+y′+x=0.x y'' + y' + x = 0.

1. Substituim: y′=z⇒y′′=z′y' = z \Rightarrow y'' = z', deci ecuația devine: xz′+z+x=0.x z' + z + x = 0.
    
2. Împărțim prin xx: z′+1xz=−1z' + \frac{1}{x} z = -1
    
3. Ecuație liniară de ordinul I în zz, rezolvăm cu factor integrant: μ(x)=e∫1xdx=x\mu(x) = e^{\int \frac{1}{x} dx} = x
    
4. Ecuația devine: (xz)′=−x⇒xz=−x22+C1(x z)' = -x \Rightarrow x z = -\frac{x^2}{2} + C_1 z=−x2+C1x⇒y′=−x2+C1xz = -\frac{x}{2} + \frac{C_1}{x} \Rightarrow y' = -\frac{x}{2} + \frac{C_1}{x}
    
5. Integrăm: y=−x24+C1ln⁡∣x∣+C2y = -\frac{x^2}{4} + C_1 \ln|x| + C_2
    

---

## 3. Ecuații liniare de ordinul II cu coeficienți constanți

### Formă generală:

y′′+ay′+by=f(x)y'' + a y' + b y = f(x)

### Etape de rezolvare:

1. Se rezolvă întâi ecuația omogenă: y′′+ay′+by=0y'' + a y' + b y = 0 Se asociază ecuația caracteristică: r2+ar+b=0r^2 + ar + b = 0
    
    - Două rădăcini reale distincte ⇒yh=C1er1x+C2er2x\Rightarrow y_h = C_1 e^{r_1 x} + C_2 e^{r_2 x}
        
    - Rădăcini reale egale ⇒yh=(C1+C2x)erx\Rightarrow y_h = (C_1 + C_2 x)e^{r x}
        
    - Rădăcini complexe r=α±iβr = \alpha \pm i \beta ⇒yh=eαx(C1cos⁡(βx)+C2sin⁡(βx))\Rightarrow y_h = e^{\alpha x}(C_1 \cos(\beta x) + C_2 \sin(\beta x))
        
2. Se determină o soluție particulară ypy_p în funcție de forma lui f(x)f(x) (ex: polinom, exponențială, trigonometrie)
    
3. Soluția generală este: y=yh+ypy = y_h + y_p
    

### Exemplu 6

Rezolvă: y′′−5y′+6y=6x2−10x+2y'' - 5y' + 6y = 6x^2 - 10x + 2

1. Ecuație omogenă: r2−5r+6=0⇒r=2,3r^2 - 5r + 6 = 0 \Rightarrow r = 2, 3 ⇒yh=C1e2x+C2e3x\Rightarrow y_h = C_1 e^{2x} + C_2 e^{3x}
    
2. Termenul liber este un polinom de grad 2 ⇒yp=Ax2+Bx+C\Rightarrow y_p = Ax^2 + Bx + C. Înlocuim în ecuație și determinăm coeficienții.
    
3. Soluția generală: y(x)=C1e2x+C2e3x+x2y(x) = C_1 e^{2x} + C_2 e^{3x} + x^2
    


---

## 🧩 CAPITOLUL 1: Ecuații diferențiale de ordinul 1

### 🔹 1.1 Cu variabile separabile

👉 Ai ecuații de forma:  
  **y' = f(x) · g(y)**  
Îți spun cum se schimbă y în funcție de x.

🧠 Trucul magic:

1. Muți tot ce are y în stânga și tot ce are x în dreapta:  
      **dy / g(y) = f(x) dx**
    
2. Integrezi ambele părți:  
      **∫ dy / g(y) = ∫ f(x) dx**
    
3. Scrii rezultatul ca:  
      **y(x) = G⁻¹( ∫ f(x) dx )**
    

🔍 Ex: y' = 2x(1 + y²)  
Se separă: dy / (1 + y²) = 2x dx  
Integrăm: arctg(y) = x² + c → y = tg(x² + c)

---

### 🔹 1.2 Ecuații omogene (în sens Euler)

👉 Sunt de forma:  
  **y' = f(y/x)**  
Aici y depinde de cât de mare e în comparație cu x.

🧠 Trucul magic:

1. Faci substituția:  
      **z = y/x → y = xz**
    
2. Devine o ecuație cu variabile separabile în z:  
      **z' = (f(z) - z)/x**
    
3. Rezolvi ca înainte.
    

---

### 🔹 1.3 Ecuații liniare de ordin 1

👉 De forma:  
  **y' + P(x)·y = Q(x)**

🧠 Trucul magic (metoda variației constantei):

1. Găsești soluția omogenă:  
      **y₀ = c·e^(-∫P(x)dx)**
    
2. Cauți o soluție particulară yp.
    
3. Soluția finală:  
      **y = y₀ + yp**
    

---

## 🎯 CAPITOLUL 2: Ecuații diferențiale de ordinul 2

### 🔹 2.1 y'' = f(x)

👉 y se schimbă de două ori (ex: poziția unei mașini care accelerează)

🧠 Trucul magic:

1. Integrezi o dată: obții y'
    
2. Integrezi încă o dată: obții y
    
3. Adaugi două constante:  
      **y(x) = ∫∫f(x) dx + c₁x + c₂**
    

---

### 🔹 2.2 y'' = f(x, y')

👉 Aici y'' depinde de x și y'

🧠 Trucul magic:

1. Spui că z = y' → y'' = z'
    
2. Devine: **z' = ceva în x și z**
    
3. Rezolvi această ecuație (e de ordin 1!)
    
4. Apoi integrezi z ca să obții y
    

---

### 🔹 2.3 Ecuații liniare de ordinul 2 cu coeficienți constanți

👉 De forma:  
  **y'' + ay' + by = f(x)**

🧠 Trucul magic:

1. Faci **ecuația caracteristică**:  
      **r² + ar + b = 0**
    
2. Găsești soluția ecuației omogene (în funcție de rădăcini reale, duble sau complexe)
    
3. Găsești yp (soluție particulară) în funcție de f(x)
    
4. Final:  
      **y = y₀ + yp**
    

---

## 🤖 CAPITOLUL 3: Sisteme de ecuații diferențiale liniare

### 🔹 3.1 Două ecuații legate între ele:

  **y₁' = ceva cu y₁ și y₂**  
  **y₂' = altceva cu y₁ și y₂**

🧠 Trucuri posibile:

- Le transformi într-o ecuație de ordin 2 pentru y₁ (reduci sistemul).
    
- Sau folosești metoda **valorilor proprii** (elegant dar pare scary — nu-i greu dacă ți se arată clar).
    

---

## 📌 CONCLUZIE PENTRU EXAMEN

### Dacă vezi:

- **y' = ceva cu y și x** → separi variabilele!
    
- **y' + P(x)·y = Q(x)** → e linie, rezolvi cu integrare.
    
- **y'' = ceva** → integrezi de 2 ori.
    
- **y'' = f(x, y')** → z = y', apoi ca mai sus.
    
- **y'' + ay' + by = f(x)** → faci ecuația caracteristică.
    
- **Sistem** → fie reduci la o ecuație, fie folosești valorile proprii.
    

---

