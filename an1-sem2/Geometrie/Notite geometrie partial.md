---
tags: 
LaTex:
---
# Formule din liceu necesare Capitolului 1 (Vectori și puncte)

---

### **1. Vectori în plan și spațiu**
#### **Definiție și proprietăți**
- **Vector**: Segment orientat cu **modul** (lungime), **direcție** (linie suport) și **sens** (orientare pe direcție).
  - **Exemplu**: $$ \overrightarrow{AB} $$ are originea în $$ A $$ și extremitatea în $$ B $$.
  - **Vector nul**: $$ \vec{0} $$, cu modul zero.
  - **Vector opus**: $$ -\vec{a} $$ are același modul și direcție, dar sens opus.

#### **Operații cu vectori**
1. **Adunare**:
   - **Regula triunghiului**: $$ \vec{a} + \vec{b} = \overrightarrow{OB} $$, unde $$ \overrightarrow{OA} = \vec{a} $$ și $$ \overrightarrow{AB} = \vec{b} $$.
   - **Regula paralelogramului**: Vectorii sunt reprezentați ca laturi ale unui paralelogram, iar suma este diagonala.
   - **Proprietăți**:
     - Comutativitate: $$ \vec{a} + \vec{b} = \vec{b} + \vec{a} $$.
     - Asociativitate: $$ (\vec{a} + \vec{b}) + \vec{c} = \vec{a} + (\vec{b} + \vec{c}) $$.

2. **Scădere**: $$ \vec{a} - \vec{b} = \vec{a} + (-\vec{b}) $$.

3. **Înmulțire cu scalar**:
   - $$ \lambda \vec{a} $$ are:
     - Modul: $$ |\lambda| \cdot \|\vec{a}\| $$.
     - Direcția lui $$ \vec{a} $$.
     - Sens opus dacă $$ \lambda < 0 $$.
   - **Exemplu**: Dacă $$ \vec{a} = (3, 4) $$ și $$ \lambda = 2 $$, atunci $$ 2\vec{a} = (6, 8) $$.

---

### **2. Coordonate carteziene**
#### **Reprezentarea punctelor și vectorilor**
- **Punct**: $$ M(x, y, z) $$.
- **Vector de poziție**: $$ \overrightarrow{OM} = x\vec{i} + y\vec{j} + z\vec{k} $$.
- **Distanța dintre două puncte**:
  $$
  \|AB\| = \sqrt{(x_B - x_A)^2 + (y_B - y_A)^2 + (z_B - z_A)^2}.
  $$
  - **Exemplu**: Distanța dintre $$ A(1, 2, 3) $$ și $$ B(4, 5, 6) $$:
    $$
    \sqrt{(4-1)^2 + (5-2)^2 + (6-3)^2} = \sqrt{9 + 9 + 9} = \sqrt{27} = 3\sqrt{3}.
    $$

---

### **3. Algebra liniară de bază**
#### **Combinație liniară**
- Un vector $$ \vec{c} $$ este o combinație liniară a vectorilor $$ \vec{a} $$ și $$ \vec{b} $$ dacă există scalari $$ \lambda, \mu $$ astfel încât:
  $$
  \vec{c} = \lambda \vec{a} + \mu \vec{b}.
  $$

#### **Dependență liniară**
- Doi vectori sunt **coliniari** dacă unul este multiplu scalar al celuilalt: $$ \vec{a} = \lambda \vec{b} $$.
- Trei vectori sunt **coplanari** dacă se află în același plan.

---

### **4. Baze ortonormate**
- **Bază ortonormată**: Set de vectori $$ \{\vec{i}, \vec{j}, \vec{k}\} $$ cu:
  - Modulul 1: $$ \|\vec{i}\| = \|\vec{j}\| = \|\vec{k}\| = 1 $$.
  - Perpendiculari între ei: $$ \vec{i} \cdot \vec{j} = \vec{j} \cdot \vec{k} = \vec{k} \cdot \vec{i} = 0 $$.
- **Descompunerea unui vector**:
  $$
  \vec{a} = a_1 \vec{i} + a_2 \vec{j} + a_3 \vec{k}.
  $$

---

### **5. Produs scalar**
#### **Definiție și formule**
- **Produs scalar**: $$ \vec{a} \cdot \vec{b} = \|\vec{a}\| \cdot \|\vec{b}\| \cdot \cos \alpha $$, unde $$ \alpha $$ este unghiul dintre vectori.
- **Expresia în coordonate**:
  $$
  \vec{a}(a_1, a_2, a_3) \cdot \vec{b}(b_1, b_2, b_3) = a_1b_1 + a_2b_2 + a_3b_3.
  $$
- **Aplicații**:
  1. **Modulul unui vector**:
     $$
     \|\vec{a}\| = \sqrt{a_1^2 + a_2^2 + a_3^2}.
     $$
  2. **Unghiul dintre vectori**:
     $$
     \cos \alpha = \frac{\vec{a} \cdot \vec{b}}{\|\vec{a}\| \cdot \|\vec{b}\|}.
     $$
  3. **Proiecția lui $$ \vec{a} $$ pe $$ \vec{b} $$**:
     $$
     \text{proj}_{\vec{b}} \vec{a} = \left( \frac{\vec{a} \cdot \vec{b}}{\|\vec{b}\|^2} \right) \vec{b}.
     $$
  4. **Condiția de perpendicularitate**: $$ \vec{a} \cdot \vec{b} = 0 $$.

#### **Exemplu**:
- Pentru $$ \vec{a}(1, 2, 3) $$ și $$ \vec{b}(4, 5, 6) $$:
  $$
  \vec{a} \cdot \vec{b} = 1 \cdot 4 + 2 \cdot 5 + 3 \cdot 6 = 32.
  $$

---

### **6. Produs vectorial**
#### **Definiție și formule**
- **Produs vectorial**: $$ \vec{a} \times \vec{b} $$ este un vector cu:
  - **Modul**: $$ \|\vec{a}\| \cdot \|\vec{b}\| \cdot \sin \alpha $$.
  - **Direcție**: Perpendiculară pe $$ \vec{a} $$ și $$ \vec{b} $$.
  - **Sens**: Determinat de regula mâinii drepte.
- **Expresia în coordonate** (determinant simbolic):
  $$
  \vec{a} \times \vec{b} = \begin{vmatrix}
  \vec{i} & \vec{j} & \vec{k} \\
  a_1 & a_2 & a_3 \\
  b_1 & b_2 & b_3
  \end{vmatrix}.
  $$
- **Aplicații**:
  1. **Aria paralelogramului**: $$ \|\vec{a} \times \vec{b}\| $$.
  2. **Aria triunghiului**: $$ \frac{1}{2} \|\vec{a} \times \vec{b}\| $$.
  3. **Coliniaritate**: $$ \vec{a} \times \vec{b} = \vec{0} $$.

#### **Exemplu**:
- Pentru $$ \vec{a}(1, 0, 1) $$ și $$ \vec{b}(2, 1, 3) $$:
  $$
  \vec{a} \times \vec{b} = \begin{vmatrix}
  \vec{i} & \vec{j} & \vec{k} \\
  1 & 0 & 1 \\
  2 & 1 & 3
  \end{vmatrix} = (-1)\vec{i} - 1\vec{j} + 1\vec{k} = (-1, -1, 1).
  $$

---

### **7. Produs mixt**
#### **Definiție și formule**
- **Produs mixt**: $$ (\vec{a}, \vec{b}, \vec{c}) = (\vec{a} \times \vec{b}) \cdot \vec{c} $$.
- **Expresia în coordonate** (determinant):
  $$
  (\vec{a}, \vec{b}, \vec{c}) = \begin{vmatrix}
  a_1 & a_2 & a_3 \\
  b_1 & b_2 & b_3 \\
  c_1 & c_2 & c_3
  \end{vmatrix}.
  $$
- **Aplicații**:
  1. **Volumul paralelipipedului**: $$ |(\vec{a}, \vec{b}, \vec{c})| $$.
  2. **Coplanaritate**: $$ (\vec{a}, \vec{b}, \vec{c}) = 0 $$.

#### **Exemplu**:
- Pentru $$ \vec{a}(1, 1, 1) $$, $$ \vec{b}(2, 3, 4) $$, $$ \vec{c}(5, 8, 9) $$:
  $$
  (\vec{a}, \vec{b}, \vec{c}) = \begin{vmatrix}
  1 & 1 & 1 \\
  2 & 3 & 4 \\
  5 & 8 & 9
  \end{vmatrix} = -2.
  $$
  Volumul: $$ |-2| = 2 $$.

---

### **8. Identități importante**
1. **Identitatea lui Lagrange**:
   $$
   \|\vec{a} \times \vec{b}\|^2 = \|\vec{a}\|^2 \|\vec{b}\|^2 - (\vec{a} \cdot \vec{b})^2.
   $$
2. **Dublul produs vectorial**:
   $$
   \vec{a} \times (\vec{b} \times \vec{c}) = \vec{b}(\vec{a} \cdot \vec{c}) - \vec{c}(\vec{a} \cdot \vec{b}).
   $$

---

### **9. Exerciții practice**
1. **Verificați coliniaritatea**:  
   Sunt $$ \vec{a}(2, 4, 6) $$ și $$ \vec{b}(1, 2, 3) $$ coliniari?  
   **Rezolvare**: $$ \vec{a} = 2\vec{b} $$, deci da.

2. **Calculați unghiul**:  
   Pentru $$ \vec{a}(1, 0, 0) $$ și $$ \vec{b}(0, 1, 0) $$, unghiul este $$ 90^\circ $$ (perpendiculari).

3. **Verificați coplanaritatea**:  
   Vectorii $$ \vec{a}(1, 2, 3) $$, $$ \vec{b}(4, 5, 6) $$, $$ \vec{c}(7, 8, 9) $$ sunt coplanari?  
   **Rezolvare**: Calculați $$ (\vec{a}, \vec{b}, \vec{c}) $$. Dacă determinantul este zero, sunt coplanari.
# Rezumat: Vectori, Dreapta în Plan, Dreapta și Planul în Spațiu

---

#### **Capitolul 1: Vectori și Puncte**  
1. **Vectori liberi și legați**  
   - **Vector legat**: Segment orientat cu origine și extremitate (e.g., $$ \overrightarrow{AB} $$).  
   - **Echipolență**: Doi vectori sunt echipolenți ($$ \overrightarrow{AB} \sim \overrightarrow{CD} $$) dacă au același modul, direcție și sens.  
   - **Vector liber**: Clasă de echivalență a vectorilor echipolenți.  

2. **Operații cu vectori**  
   - **Adunare** (regula triunghiului): $$ \mathbf{a} + \mathbf{b} = \overrightarrow{OB} $$.  
   - **Înmulțire cu scalar**: $$ \lambda \mathbf{a} $$ are modul $$ |\lambda| \cdot \|\mathbf{a}\| $$, direcția lui $$ \mathbf{a} $$, sens opus dacă $$ \lambda < 0 $$.  

3. **Produs scalar**  
   - Definiție: $$ \mathbf{a} \cdot \mathbf{b} = \|\mathbf{a}\| \|\mathbf{b}\| \cos \alpha $$.  
   - În coordonate: $$ \mathbf{a}(a_1, a_2, a_3) \cdot \mathbf{b}(b_1, b_2, b_3) = a_1b_1 + a_2b_2 + a_3b_3 $$.  
   - Aplicații:  
     - Lungimea unui vector: $$ \|\mathbf{a}\| = \sqrt{\mathbf{a} \cdot \mathbf{a}} $$.  
     - Condiție de perpendicularitate: $$ \mathbf{a} \cdot \mathbf{b} = 0 $$.  

4. **Produs vectorial**  
   - Definiție: $$ \mathbf{a} \times \mathbf{b} $$ este un vector perpendicular pe $$ \mathbf{a} $$ și $$ \mathbf{b} $$, cu norma $$ \|\mathbf{a}\| \|\mathbf{b}\| \sin \alpha $$.  
   - Calcul cu determinant:  
     $$
     \mathbf{a} \times \mathbf{b} = \begin{vmatrix}
     \mathbf{i} & \mathbf{j} & \mathbf{k} \\
     a_1 & a_2 & a_3 \\
     b_1 & b_2 & b_3
     \end{vmatrix}.
     $$  
   - Aplicații:  
     - Aria paralelogramului: $$ \|\mathbf{a} \times \mathbf{b}\| $$.  
     - Coliniaritate: $$ \mathbf{a} \times \mathbf{b} = \mathbf{0} $$.  

5. **Produs mixt**  
   - Definiție: $$ (\mathbf{a}, \mathbf{b}, \mathbf{c}) = (\mathbf{a} \times \mathbf{b}) \cdot \mathbf{c} $$.  
   - Volumul paralelipipedului: $$ |(\mathbf{a}, \mathbf{b}, \mathbf{c})| $$.  
   - Coplanaritate: $$ (\mathbf{a}, \mathbf{b}, \mathbf{c}) = 0 $$.  

---

#### **Capitolul 2: Dreapta în Plan**  
1. **Ecuații ale dreptei**  
   - **Vectorială**: $$ \mathbf{r} = \mathbf{r}_0 + t \mathbf{a} $$.  
   - **Parametrice**:  
     $$
     \begin{cases}
     x = x_0 + lt, \\
     y = y_0 + mt.
     \end{cases}
     $$  
   - **Canonică**: $$ \frac{x - x_0}{l} = \frac{y - y_0}{m} $$.  
   - **Generală**: $$ Ax + By + C = 0 $$, cu vector normal $$ \mathbf{n}(A, B) $$.  
   - **Explicită**: $$ y = kx + b $$, unde $$ k = \frac{m}{l} $$ (panta).  

2. **Distanța de la punct la dreaptă**  
   $$
   d(M_0, \Delta) = \frac{|Ax_0 + By_0 + C|}{\sqrt{A^2 + B^2}}.
   $$  

3. **Unghiul dintre drepte**  
   - Dacă dreptele au vectori directori $$ \mathbf{a}_1(l_1, m_1) $$ și $$ \mathbf{a}_2(l_2, m_2) $$:  
     $$
     \cos \theta = \frac{|l_1l_2 + m_1m_2|}{\sqrt{l_1^2 + m_1^2} \sqrt{l_2^2 + m_2^2}}.
     $$  
   - **Condiții**:  
     - Paralelism: $$ \frac{l_1}{l_2} = \frac{m_1}{m_2} $$.  
     - Perpendicularitate: $$ l_1l_2 + m_1m_2 = 0 $$.  

---

#### **Capitolul 3: Dreapta și Planul în Spațiu**  
1. **Planul**  
   - **Ecuație generală**: $$ Ax + By + Cz + D = 0 $$, cu vector normal $$ \mathbf{n}(A, B, C) $$.  
   - **Ecuație parametrică**:  
     $$
     \begin{cases}
     x = x_0 + l_1u + l_2v, \\
     y = y_0 + m_1u + m_2v, \\
     z = z_0 + n_1u + n_2v.
     \end{cases}
     $$  
   - **Plan determinat de 3 puncte**:  
     $$
     \begin{vmatrix}
     x - x_1 & y - y_1 & z - z_1 \\
     x_2 - x_1 & y_2 - y_1 & z_2 - z_1 \\
     x_3 - x_1 & y_3 - y_1 & z_3 - z_1
     \end{vmatrix} = 0.
     $$  

2. **Distanța de la punct la plan**  
   $$
   d(M_0, \Pi) = \frac{|Ax_0 + By_0 + Cz_0 + D|}{\sqrt{A^2 + B^2 + C^2}}.
   $$  

3. **Dreapta în spațiu**  
   - **Ecuații parametrice**:  
     $$
     \begin{cases}
     x = x_0 + lt, \\
     y = y_0 + mt, \\
     z = z_0 + nt.
     \end{cases}
     $$  
   - **Ecuații canonice**:  
     $$
     \frac{x - x_0}{l} = \frac{y - y_0}{m} = \frac{z - z_0}{n}.
     $$  
   - **Dreaptă ca intersecție de plane**:  
     $$
     \begin{cases}
     A_1x + B_1y + C_1z + D_1 = 0, \\
     A_2x + B_2y + C_2z + D_2 = 0.
     \end{cases}
     $$  

4. **Poziții relative**  
   - **Două drepte**:  
     - **Paralele**: Vectorii directori coliniari.  
     - **Concurente**: Sistemele au soluție unică.  
     - **Strâmbe**: $$ \det(\overrightarrow{M_1M_2}, \mathbf{a}_1, \mathbf{a}_2) \neq 0 $$.  
   - **Dreaptă și plan**:  
     - Intersecție dacă $$ \mathbf{a} \cdot \mathbf{n} \neq 0 $$.  
     - Paralelism dacă $$ \mathbf{a} \cdot \mathbf{n} = 0 $$.  

5. **Distanța dintre drepte strâmbe**  
   $$
   d(\Delta_1, \Delta_2) = \frac{|(\mathbf{r}_2 - \mathbf{r}_1) \cdot (\mathbf{a}_1 \times \mathbf{a}_2)|}{\|\mathbf{a}_1 \times \mathbf{a}_2\|}.
   $$  

6. **Unghiuri**  
   - **Între plane**: $$ \cos \theta = \frac{|\mathbf{n}_1 \cdot \mathbf{n}_2|}{\|\mathbf{n}_1\| \|\mathbf{n}_2\|} $$.  
   - **Între dreaptă și plan**: $$ \sin \phi = \frac{|\mathbf{a} \cdot \mathbf{n}|}{\|\mathbf{a}\| \|\mathbf{n}\|} $$.  

--- 

**Formule cheie de reținut**:  
- Produsul scalar, vectorial și mixt.  
- Ecuațiile dreptei și planului în spațiu.  
- Distanțe (punct-dreaptă, punct-plan, drepte strâmbe).  
- Condițiile de paralelism și perpendicularitate.