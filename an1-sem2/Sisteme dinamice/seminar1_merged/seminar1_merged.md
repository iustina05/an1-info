# Seminar 1 

## Ecuaţii diferenţiale de ordinul întâi

În acest seminar vom studia ecuaţii diferenţiale de ordinul întâi în formă normală rezolvabile efectiv.

$$
y^{\prime}(x)=f(x, y(x))
$$

### 1.1 Ecuaţii cu variabile separabile

Ecuaţiile diferenţiale de ordinul întâi în formă normală cu variabile separabile au următoarea formă:

$$
y^{\prime}(x)=f(x) \cdot g(y(x))
$$

unde $f \in C(I), g \in C\left(J, \mathbb{R}^{*}\right), J \subset \mathbb{R}$, sunt continue.
Fie $y$ o soluţie a ecuaţiei (1.2) şi $f:] x_{1} ; x_{2}[\rightarrow \mathbb{R}, g:] y_{1} ; y_{2}\left[\rightarrow \mathbb{R}^{*}\right.$. Din (1.2) obţinem:

$$
\frac{y^{\prime}}{g(y)}=f(x)
$$

Ştiind că $y^{\prime}=\frac{d y}{d x}$ deducem:

$$
\frac{d y}{g(y)}=f(x) d x
$$

Fie $\left.x_{0} \in\right] x_{1} ; x_{2}[$ şi notăm cu $y_{0}=y\left(x_{0}\right)$. Integrăm relaţia de mai sus:

$$
\int_{y_{0}}^{y} \frac{d t}{g(t)}=\int_{x_{0}}^{x} f(s) d s
$$

Considerăm funcţia:

$$
G(\xi)=\int_{y_{0}}^{\xi} \frac{d t}{g(t)}
$$

funcţie ce este derivabilă şi strict monotonă datorită semnului funcţiei $g$, fapt ce asigură existenţa inversei $G^{-1}$. Astfel din relaţia (1.3) obţinem:

---

$$
\begin{gathered}
G(y)=\int_{x_{0}}^{x} f(s) d s \Longrightarrow \\
y(x)=G^{-1}\left(\int_{x_{0}}^{x} f(s) d s .\right)
\end{gathered}
$$

Reciproc se poate arăta că orice funcţie de forma (1.4) este soluţie a ecuaţiei (1.2).
Observaţia 1.1.1 Dacă există $y_{0} \in] y_{1} ; y_{2}[$ astfel încât $g\left(y_{0}\right)=0$ atunci funcţia constantă $y(x) \equiv y_{0}$ este soluţie a ecuaţiei (1.2). Astfel de soluţii se numesc soluţii singulare.

Exerciţiul 1.1.1 Să se rezolve ecuaţiile diferenţiale:

1. $y^{\prime}=2 x\left(1+y^{2}\right)$;
2. $\left(x^{2}-1\right) y^{\prime}+2 x y^{2}=0$
3. $x y^{\prime}=y^{3}+y$
4. $x y+(2 x-1) y^{\prime}=0$
5. $y^{\prime}=k \cdot \frac{y}{x}, \quad k \in \mathbb{R}^{*}$
6. $y-x y^{\prime}=a\left(1+x^{2} y^{\prime}\right), a \in \mathbb{R}^{*}$.

# Rezolvare. 

1. $f(x)=2 x, g(y)=1+y^{2}>0$

$$
\frac{y^{\prime}}{1+y^{2}}=2 x \Longrightarrow \int \frac{d t}{1+t^{2}}=\int 2 s d s \Longrightarrow \operatorname{arctg}(y)=x^{2}+c \Longrightarrow y=\operatorname{tg}\left(x^{2}+c\right), \quad c \in \mathbb{R}
$$

Observaţia 1.1.2 Orice funcţie de forma de mai sus definită pe un interval este soluţie a ecuaţiei.
2. $y^{\prime}=-\frac{2 x}{x^{2}-1} \cdot y^{2}$
$f(x)=-\frac{2 x}{x^{2}-1}, \quad f: \mathbb{R} \backslash\{-1 ; 1\} \rightarrow \mathbb{R}$
$g(y)=y^{2}, \quad g: \mathbb{R} \rightarrow \mathbb{R}$.
Se observă că pentru $y_{0}=0 \Longrightarrow g\left(y_{0}\right)=0$. Astfel $y \equiv 0$ este soluţie singulară.
Pentru cazul în care $y \neq 0$ avem:

$$
-\frac{d y}{y^{2}}=\frac{2 x}{x^{2}-1} d x \Longrightarrow y^{-1}=\ln \left|x^{2}-1\right|+c \Longrightarrow y(x)=\frac{1}{\ln \left|x^{2}-1\right|+c}, \quad c \in \mathbb{R}
$$

---

Conform teoriei generale ar trebui să considerăm 5 cazuri distincte corespunzătoare intervalelor, dar cum expresiile primitivelor sunt aceleaşi se pot rezolva simultan toate cazurile.

De exemplu, dacă $c<0$ atunci soluţiile sunt definite pe intervalele:

$$
]-\infty ;-\left(1+e^{-c}\right)^{\frac{1}{2}}[;]-\left(1+e^{-c}\right)^{\frac{1}{2}} ;-1[;]-1 ; 1[;] 1 ;\left(1+e^{-c}\right)^{\frac{1}{2}}[;]\left(1+e^{-c}\right)^{\frac{1}{2}} ;+\infty[
$$

Observaţia 1.1.3 În ecuaţia iniţială nu apar discontinuităţile $x=-1$ şi $x=1$. De aceea suntem tentaţi să extindem prin continuitate soluţia atribuindu-i valoarea 0 în $x=-1$ şi $x=1$. Acest lucru nu este posibil deoarece extensiile obţinute nu sunt funcţii derivabile (nici măcar lateral) în $x=-1$ şi $x=1$.
3. Soluţia în formă implicită este: $\ln y-\frac{1}{2} \ln \left(y^{2}+1\right)=\ln x+c$ sau dacă înlocuim $c$ cu $\ln c$ obţinem soluţia în formă explicită
$y(x)= \pm \sqrt{\frac{c^{2} x^{2}}{1-c^{2} x^{2}}}, c \in \mathbb{R}$.
4. Soluţii singulare: $y(x)=0$;
soluţia generală în formă implicită: $\ln |y|=-\frac{1}{2} x-\frac{1}{4} \ln |2 x-1|+c$
sau dacă înlocuim $c$ cu $\ln c$ obţinem soluţia în formă explicită
$y(x)=c \cdot e^{-\frac{1}{2} x} \cdot|2 x-1|^{-\frac{1}{4}}, c \in \mathbb{R}$.
5. Soluţii singulare: $y(x)=0$;
soluţia generală în formă explicită: $y(x)=c x^{k}, c \in \mathbb{R}$.
6. Ecuaţia devine $y^{\prime}=\frac{y-a}{x(a x+1)}$
Soluţii singulare: $y(x)=0$;
Soluţia generală în formă explicită: $y(x)=a+\frac{c x}{1+a x}, c \in \mathbb{R}$.

# 1.2 Ecuaţii omogene în sens Euler 

Ecuaţiile diferenţiale omogene în sens Euler au următoarea formă:

$$
y^{\prime}(x)=g(x, y)
$$

unde funcţia $g$ este omogenă de grad 0 .
Definiţia 1.2.1 Funcţia $g(x, y)$ este omogenă de grad $k$ dacă:

$$
g(\lambda x, \lambda y)=\lambda^{k} g(x, y)
$$

Pentru $k=0$ avem $g(\lambda x, \lambda y)=g(x, y)$, lucru ce ne permite scrierea ecuaţiei (1.5) în forma:

$$
y^{\prime}(x)=f\left(\frac{y}{x}\right)
$$

---

Rezolvarea acestei ecuaţii se face prin substituţia:

$$
z(x)=\frac{y(x)}{x}
$$

Înlocuind în (1.6) obţinem ecuaţia cu variabile separabile:

$$
z^{\prime}(x)=\frac{1}{x} \cdot[f(z)-z]
$$

# Exerciţiul 1.2.1 Să se rezolve: 

1. $2 x^{2} y^{\prime}=x^{2}+y^{2}$
2. $y^{\prime}=-\frac{x+y}{y}$
3. $y^{\prime}=e^{\frac{x}{x}}+\frac{y}{x}$
4. $x y^{\prime}=\sqrt{x^{2}-y^{2}}+y$
5. $y^{\prime}=\frac{y}{x}+\operatorname{tg} \frac{y}{x}$
6. $x-y \cos \left(\frac{y}{x}\right)+x \cos \left(\frac{y}{x}\right) y^{\prime}=0$

## Soluţii:

1. Soluţia generală: $y(x)=x-\frac{2}{\ln |x|+c}$
soluţie singulară $y(x)=x$;
2. Soluţia generală: $\frac{1}{2} \ln \left(\frac{y^{2}+x y+x^{2}}{x^{2}}\right)-\frac{\sqrt{3}}{3} \operatorname{arctg}\left(\frac{\sqrt{3}}{3}\left(\frac{2 y-x}{x}\right)\right)=-\ln |x|+c$
3. Soluţia generală: $y(x)=x \ln |\ln |x|+c|$
4. Soluţia generală: $y(x)=x \sin (\ln |x|+c)$

Soluţii singulare: $y(x)= \pm x$
5. Soluţia generală: $y(x)=x \arcsin (c x)$;
6. Soluţia generală: $y(x)=-x \arcsin (\ln |x|+c)$

Soluţii singulare: $y(x)=k \pi x, k \in \mathbb{Z}$.

---

# 1.3 Ecuaţii liniare 

Forma generală a ecuaţiilor diferenţiale liniare este:

$$
y^{\prime}+P(x) y=Q(x)
$$

unde $P$ şi $Q$ sunt funcţii continue. Rezolvarea ecuaţiilor liniare se face astfel:

1. Se rezolvă ecuaţia liniară omogenă:

$$
y^{\prime}+P(x) y=0
$$

ecuaţia omogenă fiind o ecuaţie cu variabile separabile, soluţia generală o notăm cu $y_{0}$
2. Se caută o soluţie particulară a ecuaţiei neomogene $y_{p}$ prin metoda variaţiilor constantelor;
3. Soluţia generală a ecuaţiei diferenţiale liniare neomogene este:

$$
y=y_{0}+y_{p}
$$

Exerciţiul 1.3.1 Să se rezolve:

1. $y^{\prime}+y \cdot \operatorname{tg}(x)=\frac{1}{\cos (x)}$
2. $y^{\prime}+\frac{2}{x} \cdot y=x^{3}$
3. $y^{\prime}+2 x \cdot y=2 x e^{-x^{2}}$
4. $x y^{\prime}-y+x=0$
5. $y^{\prime}-y=\sin (x)$
6. $y^{\prime}+\frac{x}{1-x^{2}} y=x+\arcsin (x)$

## Soluţii:

1. $y(x)=c \cdot \cos (x)+\sin (x)$;
2. $y(x)=\frac{x^{4}}{6}+\frac{c}{x^{2}}$
3. $y(x)=\left(c+x^{2}\right) e^{-x^{2}}$
4. $y(x)=c x-x \ln |x|$
5. $y(x)=x e^{x}-\frac{1}{2}(\cos (x)+\sin (x))$;
6. $y(x)=c \sqrt{1-x^{2}}-1+x^{2}+\frac{1}{2} \sqrt{1-x^{2}} \cdot \arcsin ^{2}(x)$.

---

# Bibliografie 

[1] Gh. Micula, P. Pavel, Ecuaţii diferenţiale şi integrale prin probleme şi exerciţii, Ed. Dacia, 1989.
[2] G. Moroşanu, Ecuaţii diferenţiale. Aplicaţii, Ed. Acad. RSR, 1989.
[3] M.A. Şerban, Ecuaţii şi sisteme de ecuaţii diferenţiale, Ed. Presa Univ. Clujană, ClujNapoca, 2009.

---

# Seminar 2 

## Ecuaţii diferenţiale de ordinul 2 rezolvabile

## 2.1 Ecuaţii de forma $y^{\prime \prime}(x)=f(x)$

Cea mai simplă ecuaţie diferenţială de ordinul 2 este ecuaţia de forma

$$
y^{\prime \prime}(x)=f(x)
$$

unde $f$ este funcţie continuă. Soluţia generală se obţine integrând de două ori ecuaţia, după fiecare integrare adăugându-se câte o constantă de integrare.

Expresia soluţiei generale este:

$$
y(x)=\int_{x_{0}}^{x} f(s)(x-s) d s+c_{1}\left(x-x_{0}\right)+c_{2}, c_{1}, c_{2} \in \mathbb{R}
$$

Exerciţiul 2.1.1 Să se rezolve:

1. $y^{\prime \prime}=x+\cos x+\sin x$
2. $y^{\prime \prime}=\frac{1}{x}$
3. $y^{\prime \prime}=\ln x$
4. $y^{\prime \prime}=1+\operatorname{tg}^{2} x$
5. $y^{\prime \prime}=x e^{x}$
6. $y^{\prime \prime}=\frac{2 x^{2}}{\left(1+x^{2}\right)^{2}}$.

## Soluţii:

---

1. Avem:

$$
\left(y^{\prime}\right)^{\prime}=x+\cos x+\sin x
$$

deci

$$
\begin{aligned}
y^{\prime} & =\int(x+\cos x+\sin x) d x+c_{1} \\
y^{\prime} & =\frac{x^{2}}{2}+\sin x-\cos x+c_{1}
\end{aligned}
$$

şi

$$
y=\int\left(\frac{x^{2}}{2}+\sin x-\cos x+c_{1}\right) d x+c_{2}
$$

de unde obţinem soluţia generală

$$
y(x)=\frac{x^{3}}{2}-\cos x-\sin x+c_{1} x+c_{2}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

2. Rezolvăm această ecuaţie în ipoteza că $x \in(0,+\infty)$, astfel

$$
\begin{aligned}
\left(y^{\prime}\right)^{\prime} & =\frac{1}{x} \\
y^{\prime} & =\int \frac{1}{x} d x+c_{1} \\
y^{\prime} & =\ln x+c_{1} \\
y & =\int\left(\ln x+c_{1}\right) d x+c_{2}= \\
& =x \ln x-\int x \cdot \frac{1}{x} d x+c_{1} x+c_{2}
\end{aligned}
$$

deci soluţia generală a ecuaţiei este:

$$
y(x)=x \ln x-x+c_{1} x+c_{2}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

3. Soluţia generală: $y(x)=\frac{1}{2} x^{2} \cdot \ln x-\frac{3}{4} x^{2}+c_{1} x+c_{2}, \quad c_{1}, c_{2} \in \mathbb{R}$.
4. Soluţia generală: $y(x)=-\ln (\cos x)+c_{1} x+c_{2}, \quad c_{1}, c_{2} \in \mathbb{R}$.
5. Soluţia generală: $y(x)=(x-2) \cdot e^{x}+c_{1} x+c_{2}, \quad c_{1}, c_{2} \in \mathbb{R}$.
6. Soluţia generală: $y(x)=x \cdot \operatorname{arctg} x-\ln \left(1+x^{2}\right)+c_{1} x+c_{2}, \quad c_{1}, c_{2} \in \mathbb{R}$.

# 2.2 Ecuaţii de forma $y^{\prime \prime}(x)=f\left(x, y^{\prime}\right)$ 

Acest tip de ecuaţii diferenţiale permite reducerea ordinului cu o unitate prin substituţia:

$$
z(x)=y^{\prime}(x)
$$

---

şi astfel se obţine o ecuaţie diferenţială de ordinul întâi

$$
z^{\prime}(x)=f(x, z(x))
$$

Rezolvarea ecuaţiei $y^{\prime \prime}=f\left(x, y^{\prime}\right)$ revine la rezolvarea a două ecuaţii diferenţiale:

$$
z^{\prime}(x)=f(x, z(x))
$$

dacă aceasta este o ecuaţie rezolvabilă efectiv şi

$$
y^{\prime}(x)=z(x)
$$

care este o ecuaţie de forma (2.1).
Exerciţiul 2.2.1 Să se rezolve:

1. $x y^{\prime \prime}+y^{\prime}+x=0$
2. $x y^{\prime \prime}=y^{\prime} \ln \frac{y^{\prime}}{x}$;
3. $y^{\prime \prime}-2 y^{\prime}=-x^{2}$
4. $\left(1+x^{2}\right) y^{\prime \prime}+\left(y^{\prime}\right)^{2}+1=0$
5. $\left(1+x^{2}\right) y^{\prime \prime}=2 x y^{\prime}$
6. $y^{\prime}\left(1+\left(y^{\prime}\right)^{2}\right)=a y^{\prime \prime}, a \in \mathbb{R}^{*}$.

# Soluţii: 

1. Facem substituţia $y^{\prime}=z$, deci $y^{\prime \prime}=z^{\prime}$ şi astfel obţinem ecuaţia

$$
x z^{\prime}+z+x=0
$$

sau după împărţirea prin $x$ a ecuaţiei obţinem

$$
z^{\prime}+\frac{1}{x} z=-1
$$

adică o ecuaţie liniară neomogenă de ordinul 1. Aplicăm metoda de rezolvare corespunzătoare. Mai întâi rezolvăm ecuaţia omogenă

$$
z^{\prime}+\frac{1}{x} z=0
$$

adică

$$
\begin{aligned}
z^{\prime} & =-\frac{1}{x} z \\
\frac{d z}{d x} & =-\frac{1}{x} z \\
\frac{d z}{z} & =-\frac{1}{x} d x
\end{aligned}
$$

---

şi integrăm

$$
\begin{aligned}
\int \frac{d z}{z} & =-\int \frac{1}{x} d x \\
\ln z & =-\ln x+\ln c
\end{aligned}
$$

de unde obţinem că soluţia generală a ecuaţiei omogene este

$$
z_{0}(x)=\frac{c}{x}, \quad c \in \mathbb{R}
$$

Pentru determinarea soluţiei particulare aplicăm metoda variaţiei constantei, adică vom căuta soluţia particulară de forma

$$
z_{p}(x)=\frac{c(x)}{x}
$$

şi determinăm funcţia necunoscută $c(x)$ din condiţia ca $z_{p}$ să fie soluţie a ecuaţiei neomogene, adică

$$
z_{p}^{\prime}+\frac{1}{x} z_{p}=-1
$$

Înlocuind, obţinem:

$$
\frac{c^{\prime}(x)}{x}-\frac{c(x)}{x^{2}}+\frac{1}{x} \cdot \frac{c(x)}{x}=-1
$$

adică

$$
\begin{aligned}
\frac{c^{\prime}(x)}{x} & =-1 \\
c^{\prime}(x) & =-x
\end{aligned}
$$

deci

$$
c(x)=-\int x d x=-\frac{x^{2}}{2}
$$

de unde deducem că

$$
z_{p}(x)=\frac{c(x)}{x}=-\frac{x^{2}}{2} \cdot \frac{1}{x}=-\frac{x}{2}
$$

Astfel, soluţia generală a ecuaţiei liniare neomogene în $z$ este

$$
\begin{gathered}
z=z_{0}+z_{p} \\
z(x)=\frac{c}{x}-\frac{x}{2}, \quad c \in \mathbb{R}
\end{gathered}
$$

Folosind $z(x)$ determinat, revenim la substituţie şi obţinem că

$$
y^{\prime}=\frac{c_{1}}{x}-\frac{x}{2}
$$

am înlocuit constanta $c$ din expresia lui $z(x)$ cu $c_{1}$ deoarece urmează o nouă integrare. Astfel, avem că

$$
y=\int\left(\frac{c_{1}}{x}-\frac{x}{2}\right) d x+c_{2}
$$

de unde deducem expresia soluţiei generale a ecuaţiei în $y$

$$
y(x)=c_{1} \cdot \ln |x|-\frac{x^{2}}{4}+c_{2}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

---

2. Observăm că ecuaţia poate fi scrisă în forma

$$
y^{\prime \prime}=\frac{y^{\prime}}{x} \ln \frac{y^{\prime}}{x}
$$

Dacă facem substituţia $y^{\prime}=z$ vom obţine o ecuaţie omogenă în sens Euler şi vom fi nevoiţi să mai facem încă o substituţie de forma $u=\frac{z}{x}$ care să ne conducă la o ecuaţie cu variabile separabile. Pentru a reduce volumul de calcul putem combina cele două substituţii, adică, în acest caz, vom nota

$$
z=\frac{y^{\prime}}{x}
$$

de unde deducem

$$
y^{\prime}=x z \Longrightarrow y^{\prime \prime}=z+x z^{\prime}
$$

Înlocuind în ecuaţie vom avea

$$
z+x z^{\prime}=z \ln z
$$

adică obţinem

$$
z^{\prime}=\frac{z \cdot(\ln z-1)}{x}
$$

o ecuaţie cu variabile separabile

$$
z^{\prime}=f(x) \cdot g(z)
$$

în care $f(x)=\frac{1}{x}$ şi $g(z)=z \cdot(\ln z-1)$. Studiul existenţei soluţiilor singulare ne conduce la ecuaţia

$$
g(z)=0 \Longrightarrow z \cdot(\ln z-1)=0
$$

adică $z=0$ şi $z=\dot{e}$. Soluţia $z=0$ nu convine deoarece funcţia $\ln$ nu este definită în 0 , deci soluţia singulară este

$$
z(x) \equiv e
$$

Rezolvăm ecuaţia în $z$ cu variabile separabile

$$
\begin{aligned}
\frac{d z}{d x} & =\frac{z \cdot(\ln z-1)}{x} \\
\frac{d z}{z \cdot(\ln z-1)} & =\frac{1}{x} d x
\end{aligned}
$$

deci

$$
\begin{aligned}
\int \frac{d z}{z \cdot(\ln z-1)} & =\int \frac{1}{x} d x \\
\ln (\ln z-1) & =\ln x+\ln c
\end{aligned}
$$

Având în vedere că în membrul stâng am obţinut un $\ln$ am utilizat ca şi constantă de integrare $\ln c$. Astfel, deducem

$$
\begin{aligned}
\ln z-1 & =c x \\
\ln z & =c x+1
\end{aligned}
$$

---

de unde obţinem soluţia generală

$$
z(x)=e^{c x+1}, \quad c \in \mathbb{R}
$$

Se observă că prin artificiul de calcul utilizat am inclus şi soluţia singulară $z(x) \equiv e$ în expresia soluţiei generale, aceasta putând fi obţinută pentru constanta $c=0$.
Pentru determinarea soluţiei corespunzătoare ecuaţiei în $y$ revenim la substituţia utilizată

$$
y^{\prime}=x z
$$

deci

$$
y^{\prime}=x e^{c_{1} x+1}
$$

unde am înlocuit constanta $c$ din expresia lui $z(x)$ cu $c_{1}$. Astfel, avem că

$$
y=\int x e^{c_{1} x+1} d x+c_{2}
$$

Pentru a calcula această integrală trebuie să considerăm două cazuri: $c_{1}=0$ şi $c_{1} \neq$ 0 . Cazul $c_{1}=0$ corespunde soluţiei singulare $z(x) \equiv e$, faptul ca am introdus soluţia singulară în expresia soluţiei generale a ecuaţiei în $z$ nu ne ajută în determinarea soluţiei corespunzătoare ecuaţiei în $y$ din cauza formei integralei, va trebui să le tratăm separat.
Dacă $c_{1}=0$ atunci

$$
y=\int x \cdot e \cdot d x+c_{2}=e \cdot \frac{x^{2}}{2}+c_{2}
$$

adică

$$
y(x)=e \cdot \frac{x^{2}}{2}+c, \quad c \in \mathbb{R}
$$

este soluţie singulară a ecuaţiei în $y$.
Dacă $c_{1} \neq 0$ atunci

$$
\begin{aligned}
y & =\int x e^{c_{1} x+1} d x+c_{2}=\frac{1}{c_{1}} \int x \cdot\left(e^{c_{1} x+1}\right)^{\prime} d x+c_{2} \\
& =\frac{1}{c_{1}} \cdot x \cdot e^{c_{1} x+1}-\frac{1}{c_{1}} \int e^{c_{1} x+1} d x+c_{2} \\
& =\frac{1}{c_{1}} \cdot x \cdot e^{c_{1} x+1}-\frac{1}{c_{1}^{2}} e^{c_{1} x+1}+c_{2}
\end{aligned}
$$

deci soluţia generală a ecuaţiei este

$$
y(x)=\frac{1}{c_{1}} \cdot x \cdot e^{c_{1} x+1}-\frac{1}{c_{1}^{2}} e^{c_{1} x+1}+c_{2}, c_{1} \in \mathbb{R}^{*}, c_{2} \in \mathbb{R}
$$

3. Soluţia generală: $y(x)=\frac{1}{2} c_{1} e^{2 x}+\frac{1}{6} x^{3}+\frac{1}{4} x^{2}+\frac{1}{4} x+\frac{1}{2}+c_{2}, c_{1}, c_{2} \in \mathbb{R}$.
4. Soluţia generală: $y(x)=-\frac{x}{c_{1}}+\left(1+\frac{1}{c_{1}^{2}}\right) \ln \left|1+c_{1} x\right|+c_{2}, c_{1} \in \mathbb{R}^{*}, c_{2} \in \mathbb{R}$, şi $y(x)=-\frac{x^{2}}{2}+c, c \in \mathbb{R},\left(c_{1}=0\right)$.

---

5. Soluţia generală: $y(x)=c_{1}\left(\frac{x^{3}}{3}+x\right)+c_{2}, c_{1}, c_{2} \in \mathbb{R}$.
6. Soluţia generală: $y(x)=\arcsin \left(c_{1} e^{\frac{x}{a}}\right)+c_{2}, c_{1}, c_{2} \in \mathbb{R}$.

# 2.3 Ecuaţii liniare cu coeficienţi constanţi 

Forma generală a unei ecuaţii diferenţiale liniare neomogene cu coeficienţi constanţi este:

$$
y^{\prime \prime}+a y^{\prime}+b y=f(x)
$$

unde $a, b \in \mathbb{R}$. Ecuaţia (2.4) este ecuaţia liniară neomogenă, iar ecuaţia

$$
y^{\prime \prime}+a y^{\prime}+b y=0
$$

este ecuaţia liniară omogenă.
În cazul ecuaţiei liniare omogene cu coeficienţi constanţi, sistemul fundamental de soluţii se construieşte cautând soluţii de forma $y(x)=e^{r x}$, astfel se obţine ecuaţia caracteristică ataşată ecuaţiei liniare omogene:

$$
r^{2}+a r+b=0
$$

## Algoritmul de determinare a soluţiei generale pentru ecuaţia liniară omogenă:

Pasul 1. Se ataşează ecuaţiei diferenţiale liniare omogene (2.5) ecuaţia caracteristică (2.6).
Pasul 2. Se determină rădăcinile ecuaţiei caracteristice (2.6).
Pasul 3. Fiecărei rădăcini $r_{1}$ şi $r_{2}$ i se ataşează funcţiile $y_{1}$ şi $y_{2}$ în modul următor:
(a) dacă $r_{1}$ şi $r_{2}$ sunt reale astfel încât $r_{1} \neq r_{2}$ (cazul $\Delta>0$ ) atunci:

$$
y_{1}(x)=e^{r_{1} x} \text { şi } y_{2}(x)=e^{r_{2} x}
$$

(b) dacă $r_{1}$ şi $r_{2}$ sunt reale astfel încât $r_{1}=r_{2}$ (cazul $\Delta=0$ ) atunci:

$$
y_{1}(x)=e^{r_{1} x} \text { şi } y_{2}(x)=x e^{r_{1} x}
$$

(c) dacă $r_{1}$ şi $r_{2}$ sunt complexe, $r_{1,2}=\alpha \pm i \beta$ (cazul $\Delta<0$ ) atunci:

$$
y_{1}(x)=e^{\alpha x} \cos \beta x \text { şi } y_{2}(x)=e^{\alpha x} \sin \beta x
$$

Pasul 4. Se scrie soluţia generală de forma:

$$
y(x)=c_{1} y_{1}(x)+c_{2} y_{2}(x), \quad c_{1}, c_{2} \in \mathbb{R}
$$

---

În cazul ecuaţiei liniare neomogene cu coeficienţi constanţi, soluţia generală este de forma:

$$
y(x)=y_{0}(x)+y_{p}(x)
$$

unde $y_{0}$ este soluţia generală a ecuaţiei diferenţiale liniare omogene (se determină folosind algoritmul anterior), iar $y_{p}$ este o soluţie particulară a ecuaţiei diferenţiale liniare neomogene (se determină prin metoda variaţiei constantei sau în cazuri speciale pentru funcţia $f$ prin metoda coeficienţilor nedeterminaţi).

# Cazuri speciale de determinare a lui $y_{p}$ : 

Cazul I. Dacă $f(x)=P_{m}(x)$ atunci:
(a) dacă $b \neq 0$ atunci $y_{p}(x)=Q_{m}(x)$;
(b) dacă $b=0$ şi $a \neq 0$ atunci $y_{p}(x)=x Q_{m}(x)$;

Cazul II. Dacă $f(x)=e^{r x} P_{m}(x)$ atunci:
(a) dacă $r$ nu este rădăcină a ecuaţiei caracteristice (2.6) atunci:

$$
y_{p}(x)=e^{r x} Q_{m}(x)
$$

(b) dacă $r$ este rădăcină a ecuaţiei caracteristice (2.6) cu ordinul de multiplicitate $\mu$ atunci:

$$
y_{p}(x)=x^{\mu} e^{r x} Q_{m}(x)
$$

Cazul III. Dacă $f(x)=e^{\alpha x} P_{m}(x) \cos \beta x$ sau $f(x)=e^{\alpha x} P_{m}(x) \sin \beta x$ atunci:
(a) dacă $\alpha+i \beta$ nu este rădăcină a ecuaţiei caracteristice (2.6) atunci:

$$
y_{p}(x)=e^{\alpha x}\left[Q_{m}(x) \cos \beta x+R_{m}(x) \sin \beta x\right]
$$

(b) dacă $\alpha+i \beta$ este rădăcină a ecuaţiei caracteristice (2.6) atunci:

$$
y_{p}(x)=x e^{\alpha x}\left[Q_{m}(x) \cos \beta x+R_{m}(x) \sin \beta x\right]
$$

Observaţia 2.3.1 (Principiul superpoziţiei) Dacă funcţia $f$ apare ca sumă de două funcţii

$$
f(x)=f_{1}(x)+f_{2}(x)
$$

astfel încât $f_{1}$, respectiv $f_{2}$ se încadrează într-unul din cazurile speciale de determinare a soluţiei particulare $y_{p}$ atunci putem aplica principiul superpoziţiei pentru determinarea soluţiei particulare, adică soluţia particulară $y_{p}$ a ecuaţiei neomogene

$$
y^{\prime \prime}+a y^{\prime}+b y=f_{1}(x)+f_{2}(x)
$$

este de forma

$$
y_{p}=y_{p 1}+y_{p 2}
$$

unde $y_{p 1}$ este o soluţie particulară a ecuaţiei neomogene

$$
y^{\prime \prime}+a y^{\prime}+b y=f_{1}(x)
$$

şi $y_{p 2}$ este o soluţie particulară a ecuaţiei neomogene

$$
y^{\prime \prime}+a y^{\prime}+b y=f_{2}(x)
$$

---

Demonstraţie. Întradevăr

$$
\begin{aligned}
y_{p}^{\prime \prime}+a y_{p}^{\prime}+b y_{p} & =\left(y_{p 1}+y_{p 2}\right)^{\prime \prime}+a\left(y_{p 1}+y_{p 2}\right)^{\prime}+b\left(y_{p 1}+y_{p 2}\right) \\
& =y_{p 1}^{\prime \prime}+a y_{p 1}^{\prime}+b y_{p 1}+y_{p 2}^{\prime \prime}+a y_{p 2}^{\prime}+b y_{p 2} \\
& =f_{1}(x)+f_{2}(x)
\end{aligned}
$$

Exerciţiul 2.3.1 Să se determine soluţiile generale corespunzătoare următoarelor ecuaţii diferenţiale:

1. $y^{\prime \prime}-y=0$
2. $y^{\prime \prime}+2 y^{\prime}+y=0$
3. $y^{\prime \prime}-5 y^{\prime}+6 y=6 x^{2}-10 x+2$;
4. $y^{\prime \prime}+3 y^{\prime}+2 y=e^{x}$
5. $y^{\prime \prime}+2 y^{\prime}+2 y=x e^{-x}+2 x+4$
6. $y^{\prime \prime}+y^{\prime}-2 y=10 \sin 2 x$
7. $y^{\prime \prime}-3 y^{\prime}+2 y=3 e^{x}+10 \sin x$
8. $y^{\prime \prime}+y=4 x e^{-x}+2 \cos x$

# Soluţii: 

Rezolvările complete sunt date pentru exerciţiile 1., 3. şi 5.

1. Avem ecuaţia liniară omogenă cu coeficienţi constanţi

$$
y^{\prime \prime}-y=0
$$

Ecuaţia caracteristică ataşată este

$$
r^{2}-1=0
$$

cu soluţiile

$$
r_{1,2}= \pm 1
$$

Pornind de la rădăcinile ecuaţiei caracteristice construim sistemul fundamental de soluţii

$$
\begin{aligned}
r_{1} & =1 \longmapsto y_{1}(x)=e^{x} \\
r_{2} & =-1 \longmapsto y_{2}(x)=e^{-x}
\end{aligned}
$$

Cum ecuaţia este una omogenă, atunci soluţia generală a ecuaţiei este

$$
y=c_{1} y_{1}+c_{2} y_{2}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

adică

$$
y(x)=c_{1} e^{x}+c_{2} e^{-x}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

---

2. Soluţia generală: $y(x)=c_{1} e^{-x}+c_{2} x e^{-x}, \quad c_{1}, c_{2} \in \mathbb{R}$.
3. În acest caz ecuaţia

$$
y^{\prime \prime}-5 y^{\prime}+6 y=6 x^{2}-10 x+2
$$

este una liniară neomogenă.
Mai întâi determinăm soluţia generală a ecuaţiei liniare omogene ataşate

$$
y^{\prime \prime}-5 y^{\prime}+6 y=0
$$

Ecuaţia caracteristică este

$$
r^{2}-5 r+6=0
$$

cu rădăcinile

$$
r_{1}=2, \quad r_{2}=3
$$

Astfel, sistemul fundamental de soluţii este de forma

$$
\begin{aligned}
r_{1} & =2 \longmapsto y_{1}(x)=e^{2 x} \\
r_{2} & =3 \longmapsto y_{2}(x)=e^{3 x}
\end{aligned}
$$

deci soluţia generală a ecuaţiei liniare omogene este

$$
y_{0}=c_{1} y_{1}+c_{2} y_{2}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

adică

$$
y_{0}(x)=c_{1} e^{2 x}+c_{2} e^{3 x}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

Pentru determinarea soluţiei particulare corespunzătoare ecuaţiei liniare neomogene aplicăm metoda coeficienţilor nedeterminaţi. Observăm că

$$
f(x)=6 x^{2}-10 x+2=P_{2}(x)
$$

adică $f(x)$ este un polinom de gradul 2 în $x$, cum termenul $y$ apare în ecuaţie suntem în Cazul I-a., deci ecuaţia neomogenă va admite ca soluţie particulară o funcţie polinom de gradul 2. Astfel căutăm $y_{p}(x)$ de forma

$$
y_{p}(x)=Q_{2}(x)=a x^{2}+b x+c
$$

şi determinăm parametrii $a, b, c \in \mathbb{R}$ astfel încât $y_{p}(x)$ să fie soluţie a ecuaţiei neomogene, adică

$$
y_{p}^{\prime \prime}-5 y_{p}^{\prime}+6 y_{p}=6 x^{2}-10 x+2
$$

Calculăm derivatele lui $y_{p}$

$$
\begin{aligned}
& y_{p}(x)=a x^{2}+b x+c \\
& y_{p}^{\prime}(x)=2 a x+b \\
& y_{p}^{\prime \prime}(x)=2 a
\end{aligned}
$$

şi înlocuim în ecuaţie

$$
2 a-5(2 a x+b)+6\left(a x^{2}+b x+c\right)=6 x^{2}-10 x+2
$$

---

de unde obţinem

$$
6 a x^{2}+(-10 a+6 b) \cdot x+2 a-5 b+6 c=6 x^{2}-10 x+2
$$

Cum relaţia obţinută trebuie să fie o identitate, obţinem că

$$
\left\{\begin{aligned}
6 a & =6 \\
-10 a+6 b & =-10 \\
2 a-5 b+6 c & =2
\end{aligned}\right.
$$

adică

$$
\left\{\begin{array}{l}
a=1 \\
b=0 \\
c=0
\end{array}\right.
$$

deci

$$
y_{p}(x)=x^{2}
$$

Astfel, soluţia generală a ecuaţiei neomogene este

$$
y=y_{0}+y_{p}
$$

adică

$$
y(x)=c_{1} e^{2 x}+c_{2} e^{3 x}+x^{2}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

4. Soluţia generală: $y(x)=c_{1} e^{-x}+c_{2} e^{-2 x}+\frac{1}{6} e^{x}, \quad c_{1}, c_{2} \in \mathbb{R}$.
5. Ecuaţia liniară

$$
y^{\prime \prime}+2 y^{\prime}+2 y=x e^{-x}+2 x+4
$$

este una neomogenă.
Mai întâi determinăm soluţia generală a ecuaţiei liniare omogene ataşate

$$
y^{\prime \prime}+2 y^{\prime}+2 y=0
$$

Ecuaţia caracteristică este

$$
r^{2}+2 r+2=0
$$

cu rădăcinile

$$
r_{1,2}=-1 \pm i
$$

Sistemul fundamental de soluţii în acest caz este de forma

$$
r_{1,2}=-1 \pm i \longmapsto y_{1}(x)=e^{-x} \cos x \text { şi } y_{2}(x)=e^{-x} \sin x
$$

deci soluţia generală a ecuaţiei liniare omogene este

$$
y_{0}=c_{1} y_{1}+c_{2} y_{2}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

adică

$$
y_{0}(x)=c_{1} e^{-x} \cos x+c_{2} e^{-x} \sin x, \quad c_{1}, c_{2} \in \mathbb{R}
$$

---

Pentru determinarea soluţiei particulare a ecuaţiei neomogene vom aplica metoda coeficienţilor nedeterminaţi combinată cu principiul superpoziţiei. Observăm că funcţia $f(x)$ este de forma

$$
f(x)=f_{1}(x)+f_{2}(x)
$$

unde

$$
\begin{aligned}
& f_{1}(x)=x e^{-x} \\
& f_{2}(x)=2 x+4
\end{aligned}
$$

Căutăm soluţia particulară $y_{p}$ de forma

$$
y_{p}=y_{p 1}+y_{p 2}
$$

unde $y_{p 1}$ este o soluţie particulară a ecuaţiei neomogene

$$
y^{\prime \prime}+2 y^{\prime}+2 y=x e^{-x}
$$

şi $y_{p 2}$ este o soluţie particulară a ecuaţiei neomogene

$$
y^{\prime \prime}+2 y^{\prime}+2 y=2 x+4
$$

Funcţia $f_{1}$ este de forma

$$
f_{1}(x)=P_{1}(x) e^{-x}
$$

adică, se încadrează în Cazul II-a, deci căutăm $y_{p 1}$ de forma

$$
y_{p 1}(x)=Q_{1}(x) \cdot e^{-x}=(a x+b) e^{-x}
$$

Calculăm derivatele lui $y_{p 1}$ :

$$
\begin{aligned}
& y_{p 1}(x)=(a x+b) e^{-x} \\
& y_{p 1}^{\prime}(x)=a e^{-x}-(a x+b) e^{-x}=(-a x+a-b) e^{-x} \\
& y_{p 1}^{\prime \prime}(x)=-a e^{-x}-(-a x+a-b) e^{-x}=(a x-2 a+b) e^{-x}
\end{aligned}
$$

şi înlocuind în ecuaţia neomogenă

$$
y_{p 1}^{\prime \prime}+2 y_{p 1}^{\prime}+2 y_{p 1}=x e^{-x}
$$

obţinem

$$
(a x+b a x-2 a+b) e^{-x}+2(-a x+a-b) e^{-x}+2(a x+b) e^{-x}=x e^{-x}
$$

adică avem egalitatea

$$
a x+b=x
$$

deci

$$
\begin{aligned}
& a=1 \\
& b=0
\end{aligned}
$$

---

şi astfel deducem că

$$
y_{p 1}(x)=x e^{-x}
$$

Pentru determinarea lui $y_{p 2}$ observăm că funcţia $f_{2}$ este de forma

$$
f_{2}(x)=P_{1}(x)
$$

adică, se încadrează în Cazul I-a, deci căutăm $y_{p 2}$ de forma

$$
y_{p 2}(x)=Q_{1}(x)=a x+b
$$

Calculăm derivatele lui $y_{p 1}$ :

$$
\begin{aligned}
& y_{p 2}(x)=a x+b \\
& y_{p 2}^{\prime}(x)=a \\
& y_{p 2}^{\prime \prime}(x)=0
\end{aligned}
$$

şi înlocuind în ecuaţia neomogenă

$$
y_{p 2}^{\prime \prime}+2 y_{p 2}^{\prime}+2 y_{p 2}=2 x+4
$$

obţinem

$$
2 a+2(a x+b)=2 x+4
$$

adică avem egalitatea

$$
2 a x+2 a+b=2 x+4
$$

deci

$$
\left\{\begin{aligned}
2 a & =2 \\
2 a+b & =4
\end{aligned}\right.
$$

adică

$$
\left\{\begin{array}{l}
a=1 \\
b=2
\end{array}\right.
$$

şi astfel deducem că

$$
y_{p 2}(x)=x+2
$$

Prin urmare o soluţie particulară a ecuaţie neomogene

$$
y^{\prime \prime}+2 y^{\prime}+2 y=x e^{-x}+2 x+4
$$

este

$$
y_{p}=y_{p 1}+y_{p 2}
$$

adică

$$
y_{p}(x)=x e^{-x}+x+2
$$

iar soluţia generală este

$$
y=y_{0}+y_{p}
$$

adică

$$
y(x)=c_{1} e^{-x} \cos x+c_{2} e^{-x} \sin x+x e^{-x}+x+2, \quad c_{1}, c_{2} \in \mathbb{R}
$$

---

6. Soluţia generală: $y(x)=c_{1} e^{x}+c_{2} e^{-2 x}-\frac{1}{2} \cos (2 x)-\frac{3}{2} \sin (2 x), \quad c_{1}, c_{2} \in \mathbb{R}$.
7. Soluţia generală: $y(x)=c_{1} e^{x}+c_{2} e^{2 x}-3 x e^{x}+\sin x+3 \cos x, \quad c_{1}, c_{2} \in \mathbb{R}$.
8. Soluţia generală: $y(x)=c_{1} \cos x+c_{2} \sin x+(2 x+2) e^{-x}+x \sin x, \quad c_{1}, c_{2} \in \mathbb{R}$.

# Temă: 

- Rezolvaţi punctele 3., 4. de la Exerciţiul 2.1.1
- Rezolvaţi punctele 3., 4., 5. de la Exerciţiul 2.2.1
- Rezolvaţi punctele 2., 4., 7. de la Exerciţiul 2.3.1

Pentru a bifa prezenţa la Seminarul 2 trebuie să rezolvaţi exerciţiile propuse ca temă. Scrieţi rezolvările pe foi, scanaţi sau pozaţi foile (format pdf sau jpg) şi trimiteţi fişierele prin email cadrului didactic ce ţine seminarul la grupa voastră până cel târziu în data de 20 Martie 2020, ora 14.00 .

Adrese email:
Marcel Şerban: mserban@math.ubbcluj.ro
Mădălina Moga: madalina.moga@math.ubbcluj.ro
Radu Truşcă: radu.trusca@math.ubbcluj.ro

---

# Seminar 3 

## Sisteme de ecuaţii diferenţiale liniare cu coeficienţi constanţi

### 3.1 Mulţimea soluţiilor. Sistem fundamental de soluţii

Se consideră sistemul liniar omogen:

$$
\left\{\begin{array}{l}
y_{1}^{\prime}(x)=a_{11} y_{1}(x)+a_{12} y_{2}(x) \\
y_{2}^{\prime}(x)=a_{21} y_{1}(x)+a_{22} y_{2}(x)
\end{array}\right.
$$

unde $a_{i j} \in \mathbb{R}, i, j=\overline{1,2}$. Dacă notăm cu

$$
Y=\binom{y_{1}}{y_{2}}, \quad A=\left(\begin{array}{ll}
a_{11} & a_{12} \\
a_{21} & a_{22}
\end{array}\right)
$$

obţinem forma vectorială a sistemului (3.1)

$$
Y^{\prime}=A \cdot Y
$$

unde $A \in \mathcal{M}_{2}(\mathbb{R})$. Notăm cu $S_{0}$ mulţimea soluţiilor sistemului liniar omogen (3.1).

Teorema 3.1.1 $S_{0}$ este un subspaţiu finit dimensional cu $\operatorname{dim} S_{0}=2$ al spaţiului $C^{1}\left(I, \mathbb{R}^{2}\right)$.
$\left\{Y^{1}, Y^{2}\right\}$ bază în $S_{0}$ se numeşte sistem fundamental de soluţii, iar matricea

$$
U=\left(Y^{1} Y^{2} \ldots Y^{n}\right)
$$

se numeşte matrice fundamentală de soluţii.
Soluţia generală a sistemului liniar omogen:

$$
Y=U \cdot\binom{c_{1}}{c_{2}}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

---

# 3.2 Metoda reducerii la o ecuaţie cu coeficienţi constanţi 

Considerăm cazul sistemelor de două ecuaţii

$$
\left\{\begin{array}{l}
y_{1}^{\prime}=a_{11} y_{1}+a_{12} y_{2} \\
y_{2}^{\prime}=a_{21} y_{1}+a_{22} y_{2}
\end{array}\right.
$$

Se alege una dinrte ecuaţiile sistemului şi se derivează

$$
\begin{aligned}
y_{1}^{\prime \prime} & =a_{11}\left(a_{11} y_{1}+a_{12} y_{2}\right)+a_{12}\left(a_{21} y_{1}+a_{22} y_{2}\right) \\
& =\left(a_{11}^{2}+a_{12} a_{21}\right) y_{1}+\left(a_{11} a_{12}+a_{12} a_{22}\right) y_{2}
\end{aligned}
$$

Pentru simplificarea scrierii vom nota

$$
\begin{aligned}
& \alpha_{1}=a_{11}^{2}+a_{12} a_{21} \\
& \alpha_{2}=a_{11} a_{12}+a_{12} a_{22}
\end{aligned}
$$

astfel, obţinem

$$
y_{1}^{\prime \prime}=\alpha_{1} y_{1}+\alpha_{2} y_{2}
$$

Folosind această relaţie şi ecuaţia sistemului de la care am pornit obţinem sistemul:

$$
\left\{\begin{array}{l}
a_{11} y_{1}+a_{12} y_{2}=y_{1}^{\prime} \\
\alpha_{1} y_{1}+\alpha_{2} y_{2}=y_{1}^{\prime \prime}
\end{array}\right.
$$

din care îl exprimăm pe $y_{2}$ în funcţie de $y_{1}, y_{1}^{\prime}$ :

$$
y_{2}=\frac{1}{a_{12}}\left(y_{1}^{\prime}-a_{11} y_{1}\right)
$$

şi prin înlocuirea în cea de a doua ecuaţie obţinem

$$
\begin{aligned}
& y_{1}^{\prime \prime}=\alpha_{1} y_{1}+\frac{\alpha_{2}}{a_{12}}\left(y_{1}^{\prime}-a_{11} y_{1}\right) \\
& y_{1}^{\prime \prime}=\frac{\alpha_{2}}{a_{12}} y_{1}^{\prime}+\left(\alpha_{1}-\frac{\alpha_{2} a_{11}}{a_{12}}\right) y_{1}
\end{aligned}
$$

adică o ecuaţiei cu coeficienţi constanţi de ordinul 2 cu necunoscuta $y_{1}$ :

$$
y_{1}^{\prime \prime}+\beta_{1} y_{1}^{\prime}+\beta_{2} y_{1}=0
$$

unde $\beta_{1}=-\frac{\alpha_{2}}{a_{12}}, \beta_{2}=-\left(\alpha_{1}-\frac{\alpha_{2} a_{11}}{a_{12}}\right)$. Prin rezolvarea acestei ecuaţii folosind metoda de rezolvare a ecuaţiilor liniare omogene de ordinul 2 cu coeficienţi constanţi obţinem

$$
y_{1}(x)=c_{1} \phi_{1}(x)+c_{2} \phi_{2}(x), \quad c_{1}, c_{2} \in \mathbb{R}
$$

unde $\left\{\phi_{1}, \phi_{2}\right\}$ este sistemul fundamental de soluţii corespunzător ecuaţiei (3.6). Expresia celei de a doua componente a sistemului se obţine din (3.5) prin înlocuirea lui $y_{1} \mathrm{cu}$ expresia determinată.

---

Exerciţiul 3.2.1 Să se rezolve (folosind metoda reducerii la o ecuaţie cu coeficienţi constanţi):
(a) $\left\{\begin{array}{l}y_{1}^{\prime}=y_{2} \\ y_{2}^{\prime}=y_{1}\end{array}\right.$
(d) $\left\{\begin{array}{l}y_{1}^{\prime}=y_{1}-y_{2} \\ y_{2}^{\prime}=y_{1}+y_{2}\end{array}\right.$
(b) $\left\{\begin{array}{l}y_{1}^{\prime}=y_{1}-5 y_{2} \\ y_{2}^{\prime}=2 y_{1}-y_{2}\end{array}\right.$
(e) $\left\{\begin{array}{l}y_{1}^{\prime}=7 y_{1}+y_{2} \\ y_{2}^{\prime}=7 y_{2}\end{array}\right.$
(c) $\left\{\begin{array}{l}y_{1}^{\prime}=y_{1}+y_{2} \\ y_{2}^{\prime}=-2 y_{1}+4 y_{2}\end{array}\right.$
(f) $\left\{\begin{array}{l}y_{1}^{\prime}=2 y_{1}-y_{2} \\ y_{2}^{\prime}=3 y_{1}-2 y_{2}\end{array}\right.$

# Soluţii: 

(a) Pentru sistemul

$$
\left\{\begin{array}{l}
y_{1}^{\prime}=y_{2} \\
y_{2}^{\prime}=y_{1}
\end{array}\right.
$$

alegem prima ecuaţie şi o derivăm:

$$
y_{1}^{\prime \prime}=y_{2}^{\prime}
$$

Dar, din a doua ecuaţie a sistemului avem

$$
y_{2}^{\prime}=y_{1}
$$

de unde deducema că

$$
y_{1}^{\prime \prime}=y_{1}
$$

adică obţinem ecuaţie liniară omogenă de ordinul 2 în $y_{1}$

$$
y_{1}^{\prime \prime}-y_{1}=0
$$

Ecuaţia caracteristică ataşată este de forma

$$
r^{2}-1=0
$$

cu rădăcinile

$$
r_{1,2}= \pm 1
$$

Astel, sistemul fundamental de soluţii corespunzător acestei ecuaţii este:

$$
\phi_{1}(x)=e^{x}, \phi_{2}(x)=e^{-x}
$$

deci soluţia corespunzătoare $y_{1}$ este

$$
\begin{gathered}
y_{1}(x)=c_{1} \phi_{1}(x)+c_{2} \phi_{2}(x), c_{1}, c_{2} \in \mathbb{R} \\
y_{1}(x)=c_{1} e^{x}+c_{2} e^{-x}, c_{1}, c_{2} \in \mathbb{R}
\end{gathered}
$$

Expresia celei de a doua componente a sistemului se obţine din prima ecuaţie a sistemului, ştim că

$$
y_{2}=y_{1}^{\prime}
$$

deci

$$
y_{2}(x)=c_{1} e^{x}-c_{2} e^{-x}, c_{1}, c_{2} \in \mathbb{R}
$$

---

În concluzie, soluţia sistemului este:

$$
\left\{\begin{array}{l}
y_{1}(x)=c_{1} e^{x}+c_{2} e^{-x} \\
y_{2}(x)=c_{1} e^{x}-c_{2} e^{-x}
\end{array}, c_{1}, c_{2} \in \mathbb{R}\right.
$$

(b) Pentru sistemul

$$
\left\{\begin{array}{l}
y_{1}^{\prime}=y_{1}-5 y_{2} \\
y_{2}^{\prime}=2 y_{1}-y_{2}
\end{array}\right.
$$

Alegem prima ecuaţie a sistemului şi o derivăm

$$
y_{1}^{\prime \prime}=y_{1}^{\prime}-5 y_{2}^{\prime}
$$

Folosind relaţiile sistemului obţinem

$$
\begin{aligned}
y_{1}^{\prime \prime} & =y_{1}-5 y_{2}-5\left(2 y_{1}-y_{2}\right)= \\
& =y_{1}-5 y_{2}-10 y_{1}+5 y_{2}= \\
& =-9 y_{1}
\end{aligned}
$$

adică $y_{1}$ este soluţie a ecuaţiei

$$
y_{1}^{\prime \prime}+9 y_{1}=0
$$

Rezolvăm această ecuaţie. Ecuaţia caracteristică ataşată este

$$
r^{2}+9=0
$$

şi are rădăcinile $r_{1,2}= \pm 3 i$. Astfel, sistemul fundamental de soluţii corespunzător este format din funcţiile

$$
\phi_{1}(x)=\cos (3 x), \phi_{2}(x)=\sin (3 x)
$$

deci

$$
y_{1}(x)=c_{1} \cos (3 x)+c_{2} \sin (3 x), \quad c_{1}, c_{2} \in \mathbb{R}
$$

$c_{1}, c_{2} \in \mathbb{R}$.
Cea de doua componentă a sistemului se determină din prima ecuaţie

$$
y_{2}=\frac{1}{5}\left(y_{1}-y_{1}^{\prime}\right)
$$

adică

$$
y_{2}(x)=\frac{1}{5}\left[c_{1} \cos (3 x)+c_{2} \sin (3 x)+3 c_{1} \sin (3 x)-3 c_{2} \cos (3 x)\right]
$$

de unde obţinem

$$
y_{2}(x)=c_{1}\left[\frac{1}{5} \cos (3 x)+\frac{3}{5} \sin (3 x)\right]+c_{2}\left[\frac{1}{5} \sin (3 x)-\frac{3}{5} \cos (3 x)\right]
$$

$c_{1}, c_{2} \in \mathbb{R}$.
In concluzie, soluţia sistemului este:

$$
\left\{\begin{array}{l}
y_{1}(x)=c_{1} \cos (3 x)+c_{2} \sin (3 x) \\
y_{2}(x)=c_{1}\left[\frac{1}{5} \cos (3 x)+\frac{3}{5} \sin (3 x)\right]+c_{2}\left[\frac{1}{5} \sin (3 x)-\frac{3}{5} \cos (3 x)\right], \quad, c_{1}, c_{2} \in \mathbb{R}
\end{array}\right.
$$

---

(c) Soluţie: $\left\{\begin{array}{l}y_{1}(x)=c_{1} e^{2 x}+c_{2} e^{3 x} \\ y_{2}(x)=c_{1} e^{2 x}+2 c_{2} e^{3 x}\end{array}, c_{1}, c_{2} \in \mathbb{R}\right.$.
(d) Soluţie: $\left\{\begin{array}{l}y_{1}(x)=c_{1} e^{x} \sin (x)+c_{2} e^{x} \cos (x) \\ y_{2}(x)=-c_{1} e^{x} \cos (x)+c_{2} e^{x} \sin (x)\end{array}, c_{1}, c_{2} \in \mathbb{R}\right.$.
(e) Soluţie: $\left\{\begin{array}{l}y_{1}(x)=c_{1} e^{7 x}+c_{2} x e^{7 x} \\ y_{2}(x)=c_{2} e^{7 x}\end{array}, c_{1}, c_{2} \in \mathbb{R}\right.$.
(f) Soluţie: $\left\{\begin{array}{l}y_{1}(x)=c_{1} e^{x}+c_{2} e^{-x} \\ y_{2}(x)=c_{1} e^{x}+3 c_{2} e^{-x}\end{array}, c_{1}, c_{2} \in \mathbb{R}\right.$

# 3.3 Metoda ecuaţiei caracteristice (metoda valorilor proprii) 

Considerăm sistemul liniar omogen cu coeficienţi constanţi (3.1) scris în forma vectorială $(3.2)$

$$
Y^{\prime}=A \cdot Y
$$

Căutăm soluţii de forma

$$
Y(x)=\binom{y_{1}(x)}{y_{2}(x)}=\binom{\alpha_{1} e^{\lambda x}}{\alpha_{2} e^{\lambda x}}
$$

astfel încât $\left(\alpha_{1}, \alpha_{2}\right) \neq(0,0)$. Deoarece $Y$ trebuie să fie soluţie a sistemului (3.2) atunci

$$
\begin{gathered}
Y^{\prime}-A \cdot Y=0 \\
\lambda\binom{\alpha_{1} e^{\lambda x}}{\alpha_{2} e^{\lambda x}}-A\binom{\alpha_{1} e^{\lambda x}}{\alpha_{2} e^{\lambda x}}=\binom{0}{0} \\
\left(\lambda E_{2}-A\right)\binom{\alpha_{1}}{\alpha_{2}} \cdot e^{\lambda x}=\binom{0}{0}
\end{gathered}
$$

adică $\left(\alpha_{1}, \alpha_{2}\right)$ este soluţie a sistemului liniar omogen

$$
\left(\lambda E_{2}-A\right)\binom{\alpha_{1}}{\alpha_{2}}=\binom{0}{0}
$$

şi $\operatorname{cum}\left(\alpha_{1}, \alpha_{2}\right) \neq(0,0)$ atunci

$$
\operatorname{det}\left(\lambda E_{2}-A\right)=0
$$

Ecuaţia (3.9) se numeşte ecuaţia caracteristică ataşată sistemului (3.2) şi se observă că soluţiile ecuaţiei caracteristice sunt valorile proprii ale matricii $A$, iar coeficienţii $\left(\alpha_{1}, \alpha_{2}\right)$ sunt vectorii proprii corespunzători valorilor proprii $\lambda$.

## (a) Cazul valorilor proprii simple

Dacă matricea $A$ admite 2 valori proprii simple $\lambda_{1}, \lambda_{2}$ atunci pentru fiecare valoare proprie $\lambda_{i}, i=\overline{1,2}$, se determină un vector propriu nenul din sistemul (3.8) de forma $\left(\alpha_{1}^{i}, \alpha_{n}^{i}\right), i=1,2$. Astfel, se construiesc 2 soluţii

$$
Y^{i}(x)=\binom{\alpha_{1}^{i} e^{\lambda_{i} x}}{\alpha_{2}^{i} e^{\lambda_{i} x}}, i=\overline{1,2}
$$

---

ce vor forma sistemul fundamental de soluţii corespunzător sistemului (3.2). Deci, matricea fundamentală de soluţii va fi de forma

$$
U(x)=\left(\begin{array}{ll}
\alpha_{1}^{1} e^{\lambda_{1} x} & \alpha_{1}^{2} e^{\lambda_{2} x} \\
\alpha_{2}^{1} e^{\lambda_{1} x} & \alpha_{2}^{2} e^{\lambda_{2} x}
\end{array}\right)
$$

de unde deducem soluţia generală a sistemului

$$
Y(x)=\binom{y_{1}(x)}{y_{2}(x)}=U \cdot\binom{c_{1}}{c_{2}}, \quad c_{1}, c_{2} \in \mathbb{R}
$$

# (b) Cazul valorilor proprii complexe 

Dacă matricea $A$ admite o valori proprii complexe conjugate $\lambda=\alpha \pm i \beta$, ceea ce înseamnă că o pereche de valori proprii conjugate vor genera două soluţii în sistemul fundamental. Principiul este identic cu cel din cazul ecuaţiilor diferenţiale liniare cu coeficienţi constanţi, şi anume,

$$
Z(x)=Z_{1}(x)+i \cdot Z_{2}(x)
$$

este soluţie a sistemului (3.2) dacă şi numai dacă partea reală $Z_{1}(x)$ şi partea imaginară $Z_{2}(x)$ sunt soluţii a sistemului (3.2).
Astfel, în cazul unei valori proprii complexe se determină un vector propriu nenul în $\mathbb{C}^{2}$ din sistemul (3.8) de forma $\left(a_{1}+i b_{1}, a_{2}+i b_{2}\right) \neq(0,0)$ şi se determină soluţia corespunzătoare

$$
Z(x)=\binom{\left(a_{1}+i b_{1}\right) e^{(\alpha+i \beta) x}}{\left(a_{2}+i b_{2}\right) e^{(\alpha+i \beta) x}}
$$

după care determinăm partea reală şi partea imaginară folosind relaţia

$$
e^{(\alpha+i \beta) x}=e^{\alpha x}[\cos (\beta x)+i \cdot \sin (\beta x)]
$$

În urma calculelor, obţinem

$$
Z(x)=Z^{1}(x)+i \cdot Z^{2}(x)
$$

unde

$$
\begin{aligned}
& Z^{1}(x)=\binom{e^{\alpha x}\left[a_{1} \cos (\beta x)-b_{1} \sin (\beta x)\right]}{e^{\alpha x}\left[a_{2} \cos (\beta x)-b_{2} \sin (\beta x)\right]} \\
& Z^{2}(x)=\binom{e^{\alpha x}\left[a_{1} \sin (\beta x)+b_{1} \cos (\beta x)\right]}{e^{\alpha x}\left[a_{2} \sin (\beta x)+b_{2} \cos (\beta x)\right]}
\end{aligned}
$$

iar cele două soluţii din sistemul fundamental generate de valorile proprii complexe conjugate $\alpha \pm i \beta$ vor fi $Z^{1}(x)$ şi $Z^{2}(x)$.

## (c) Cazul valorilor proprii multiple

Dacă $\lambda$ este valoare proprie reală a matricii $A$ cu ordinul de multiplicitate 2, adică $\lambda$ este rădăcină de ordin 2 a ecuaţiei caracteristice (3.9), atunci ea va genera 2 soluţii în sistemul fundamental de soluţii de forma

$$
\begin{aligned}
& Y^{1}(x)=e^{\lambda x} u_{1} \\
& Y^{2}(x)=e^{\lambda x}\left(\frac{x}{1!} u_{1}+u_{2}\right)
\end{aligned}
$$

---

unde $u_{1}, u_{2}$ sunt vectorii proprii generalizaţi ai matricii $A$, adică

$$
\begin{aligned}
& A u_{1}=\lambda u_{1} \\
& A u_{2}=\lambda u_{2}+u_{1}
\end{aligned}
$$

sau $u_{1}, u_{2}$ sunt soluţii a sistemelor

$$
\begin{aligned}
& \left(A-\lambda E_{2}\right) u_{1}=0 \\
& \left(A-\lambda E_{2}\right) u_{2}=u_{1}
\end{aligned}
$$

Exerciţiul 3.3.1 Să se rezolve (folosind metoda ecuaţiei caracteristice):
(a) $\left\{\begin{array}{l}y_{1}^{\prime}=y_{1}+y_{2} \\ y_{2}^{\prime}=-2 y_{1}+4 y_{2}\end{array}\right.$
(b) $\left\{\begin{array}{l}y_{1}^{\prime}=y_{1}-5 y_{2} \\ y_{2}^{\prime}=2 y_{1}-y_{2}\end{array}\right.$
(c) $\left\{\begin{array}{l}y_{1}^{\prime}=y_{1}+y_{2} \\ y_{2}^{\prime}=-2 y_{1}+4 y_{2}\end{array}\right.$
(f) $\left\{\begin{array}{l}y_{1}^{\prime}=2 y_{1}-y_{2} \\ y_{2}^{\prime}=3 y_{1}-2 y_{2}\end{array}\right.$

# Soluţii: 

(a) Matricea sistemului este

$$
A=\left(\begin{array}{rr}
1 & 1 \\
-2 & 4
\end{array}\right)
$$

iar ecuaţia caracteristică ataşată este

$$
\begin{gathered}
\operatorname{det}\left(\lambda E_{2}-A\right)=0 \\
\left|\begin{array}{rr}
\lambda-1 & -1 \\
2 & \lambda-4
\end{array}\right|=0
\end{gathered}
$$

adică

$$
\lambda^{2}-5 \lambda+6=0
$$

de unde obţinem valorile proprii $\lambda_{1}=2$ şi $\lambda_{2}=3$.
Pentru fiecare valoare proprie determinăm un vector propriu corespunzător. Astfel, pentru $\lambda_{1}=2$ sistemul vectorilor proprii este

$$
\begin{aligned}
& \left(\lambda_{1} E_{2}-A\right)\binom{\alpha_{1}}{\alpha_{2}}=\binom{0}{0} \\
& \left(\begin{array}{ll}
1 & -1 \\
2 & -2
\end{array}\right)\binom{\alpha_{1}}{\alpha_{2}}=\binom{0}{0}
\end{aligned}
$$

adică

$$
\left\{\begin{array}{rr}
\alpha_{1}-\alpha_{2} & =0 \\
2 \alpha_{1}-2 \alpha_{2} & =0
\end{array}\right.
$$

deci $\alpha_{1}=\alpha_{2}$. Alegem $\alpha_{1}=1$ de unde deducem că $\alpha_{2}=1$. Astfel, obţinem prima soluţie din sistemul fundamental de soluţii

$$
Y^{1}(x)=e^{2 x} \cdot\binom{ 1}{1}=\binom{e^{2 x}}{e^{2 x}}
$$

---

Pentru $\lambda_{2}=3$ sistemul vectorilor proprii este

$$
\begin{aligned}
\left(\lambda_{2} E_{2}-A\right)\binom{\alpha_{1}}{\alpha_{2}} & =\binom{0}{0} \\
\binom{2}{2}-1\binom{2}{\alpha_{1}} & =\binom{0}{0}
\end{aligned}
$$

adică

$$
\left\{\begin{array}{l}
2 \alpha_{1}-\alpha_{2}=0 \\
2 \alpha_{1}-\alpha_{2}=0
\end{array}\right.
$$

deci $2 \alpha_{1}=\alpha_{2}$. Alegem $\alpha_{1}=1$ de unde deducem că $\alpha_{2}=2$. Astfel, obţinem a doua soluţie din sistemul fundamental de soluţii

$$
Y^{1}(x)=e^{3 x} \cdot\binom{1}{2}=\binom{e^{3 x}}{2 e^{3 x}}
$$

Matricea fundamentală de soluţii este

$$
\begin{gathered}
U=\left(Y^{1} Y^{2}\right) \\
U(x)=\left(\begin{array}{cc}
e^{2 x} & e^{3 x} \\
e^{2 x} & 2 e^{3 x}
\end{array}\right)
\end{gathered}
$$

de unde obţinem soluţia generală a sistemului

$$
\begin{gathered}
Y(x)=\binom{y_{1}(x)}{y_{2}(x)}=U(x) \cdot\binom{c_{1}}{c_{2}} \\
Y(x)=\binom{y_{1}(x)}{y_{2}(x)}=\left(\begin{array}{cc}
e^{2 x} & e^{3 x} \\
e^{2 x} & 2 e^{3 x}
\end{array}\right) \cdot\binom{c_{1}}{c_{2}}
\end{gathered}
$$

adică

$$
\left\{\begin{array}{l}
y_{1}(x)=c_{1} e^{2 x}+c_{2} e^{3 x} \\
y_{2}(x)=c_{1} e^{2 x}+2 c_{2} e^{3 x}
\end{array}, \quad c_{1}, c_{2} \in \mathbb{R}\right.
$$

(b) Matricea sistemului este

$$
A=\left(\begin{array}{cc}
1 & -5 \\
2 & -1
\end{array}\right)
$$

iar ecuaţia caracteristică ataşată este

$$
\begin{gathered}
\operatorname{det}\left(\lambda E_{2}-A\right)=0 \\
\left|\begin{array}{cc}
\lambda-1 & 5 \\
-2 & \lambda+1
\end{array}\right|=0
\end{gathered}
$$

adică

$$
\begin{gathered}
(\lambda-1)(\lambda+1)+10=0 \\
\lambda^{2}+9=0
\end{gathered}
$$

de unde obţinem valorile proprii $\lambda_{1,2}= \pm 3 i$. Suntem în cazul valorilor proprii complexe conjugate, alegem una dintre aceste valori, de exemplu $\lambda=3 i$ şi construim soluţia de

---

variabilă reală dar cu valori complexe $Z(x)$. Sistemul vectorilor proprii este (în $\mathbb{C}^{2}$ ) pentru $\lambda=3 i$ este

$$
\begin{gathered}
\left(\lambda_{1} E_{2}-A\right)\binom{\alpha_{1}}{\alpha_{2}}=\binom{0}{0} \\
\left(\begin{array}{cc}
3 i-1 & 5 \\
-2 & 3 i+1
\end{array}\right)\binom{\alpha_{1}}{\alpha_{2}}=\binom{0}{0}
\end{gathered}
$$

adică

$$
\left\{\begin{aligned}
(3 i-1) \alpha_{1}+5 \alpha_{2} & =0 \\
-2 \alpha_{1}+(3 i+1) \alpha_{2} & =0
\end{aligned}\right.
$$

Trebuie sa determinăm o soluţie diferită de soluţia banală (nu uitaţi ca sistemul este compatibil nedeterminat, deci are o infinitate de soluţii în $\mathbb{C}$ ), alegem prima ecuaţie a sistemului în care luăm $\alpha_{2}=\frac{1}{5}$, astfel, obţinem

$$
\alpha_{1}=-\frac{1}{3 i-1}=\frac{1+3 i}{10}
$$

Scriem soluţia $Z(x)$ de variabilă reală dar cu valori complexe

$$
Z(x)=\binom{\frac{1+3 i}{10} e^{3 i x}}{\frac{1}{5} e^{3 i x}}
$$

Folosind formula lui Euler

$$
e^{(\alpha+i \beta) x}=e^{\alpha x}[\cos (\beta x)+i \cdot \sin (\beta x)]
$$

obţinem

$$
Z(x)=\binom{\left(\frac{1}{10}+\frac{3}{10} i\right)(\cos (3 x)+i \sin (3 x))}{\frac{1}{5}(\cos (3 x)+i \sin (3 x))}
$$

şi identificăm partea reală şi partea imaginară

$$
Z(x)=\binom{\frac{1}{10} \cos (3 x)-\frac{3}{10} \sin (3 x)}{\frac{1}{5} \cos (3 x)}+i \cdot\binom{\frac{1}{10} \sin (3 x)+\frac{3}{10} \cos (3 x)}{\frac{1}{5} \sin (3 x)}
$$

deci sistemul fundamental de soluţii va fi format din partea reală, respectiv partea imaginară a lui $Z(x)$

$$
\begin{aligned}
& Y^{1}(x)=\operatorname{Re} Z(x)=\binom{\frac{1}{10} \cos (3 x)-\frac{3}{10} \sin (3 x)}{\frac{1}{5} \cos (3 x)} \\
& Y^{2}(x)=\operatorname{Im} Z(x)=\binom{\frac{1}{10} \sin (3 x)+\frac{3}{10} \cos (3 x)}{\frac{1}{5} \sin (3 x)}
\end{aligned}
$$

Matricea fundamentală de soluţii este

$$
\begin{gathered}
U=\left(Y^{1} Y^{2}\right) \\
U(x)=\binom{\frac{1}{10} \cos (3 x)-\frac{3}{10} \sin (3 x) \frac{1}{10} \sin (3 x)+\frac{3}{10} \cos (3 x)}{\frac{1}{5} \cos (3 x) \quad \frac{1}{5} \sin (3 x)}
\end{gathered}
$$

---

de unde obţinem soluţia generală a sistemului

$$
\begin{gathered}
Y(x)=\binom{y_{1}(x)}{y_{2}(x)}=U(x) \cdot\binom{c_{1}}{c_{2}} \\
Y(x)=\binom{y_{1}(x)}{y_{2}(x)}=\left(\begin{array}{cc}
\frac{1}{10} \cos (3 x)-\frac{3}{10} \sin (3 x) & \frac{1}{10} \sin (3 x)+\frac{3}{10} \cos (3 x) \\
\frac{1}{5} \cos (3 x) & \frac{1}{5} \sin (3 x)
\end{array}\right) \cdot\binom{c_{1}}{c_{2}}
\end{gathered}
$$

adică

$$
\begin{aligned}
& \left\{\begin{array}{l}
y_{1}(x)=c_{1}\left(\frac{1}{10} \cos (3 x)-\frac{3}{10} \sin (3 x)\right)+c_{2}\left(\frac{1}{10} \sin (3 x)+\frac{3}{10} \cos (3 x)\right) \\
y_{2}(x)=\frac{c_{1}}{5} \cos (3 x)+\frac{c_{2}}{5} \sin (3 x)
\end{array}, c_{1}, c_{2} \in \mathbb{R} .\right. \\
& \text { (c) Soluţie: }\left\{\begin{array}{l}
y_{1}(x)=c_{1} e^{2 x}+c_{2} e^{3 x} \\
y_{2}(x)=c_{1} e^{2 x}+2 c_{2} e^{3 x}
\end{array}, c_{1}, c_{2} \in \mathbb{R} .\right. \\
& \text { (d) Soluţie: }\left\{\begin{array}{l}
y_{1}(x)=c_{1} e^{x} \sin (x)+c_{2} e^{x} \cos (x) \\
y_{2}(x)=-c_{1} e^{x} \cos (x)+c_{2} e^{x} \sin (x)
\end{array}, c_{1}, c_{2} \in \mathbb{R} .\right. \\
& \text { (e) Soluţie: }\left\{\begin{array}{l}
y_{1}(x)=c_{1} e^{7 x}+c_{2} x e^{7 x} \\
y_{2}(x)=c_{2} e^{7 x}
\end{array}, c_{1}, c_{2} \in \mathbb{R} .\right. \\
& \text { (f) Soluţie: }\left\{\begin{array}{l}
y_{1}(x)=c_{1} e^{x}+c_{2} e^{-x} \\
y_{2}(x)=c_{1} e^{x}+3 c_{2} e^{-x}
\end{array}, c_{1}, c_{2} \in \mathbb{R}\right.
\end{aligned}
$$

---

# Seminar 4 

## Probleme ataşate ecuaţiilor diferenţiale

### 4.1 Problema Cauchy

Se consideră sistemul de ecuaţii diferenţiale

$$
y^{\prime}=f(x, y)
$$

unde $y=\left(\begin{array}{c}y_{1} \\ \vdots \\ y_{n}\end{array}\right), f=\left(\begin{array}{c}f_{1} \\ \vdots \\ f_{n}\end{array}\right)$. Printr-o problemă Cauchy (problemă cu valori iniţiale) ataşată sistemului de ecuaţii (4.1) înţelegem problema

$$
\left\{\begin{aligned}
y^{\prime} & =f(x, y) \\
y\left(x_{0}\right) & =y^{0}
\end{aligned}\right.
$$

unde $x_{0} \in I, y^{0}=\left(\begin{array}{c}y_{1}^{0} \\ \vdots \\ y_{n}^{0}\end{array}\right) \in \mathbb{R}^{n}$.
Rezolvarea problemelor Cauchy revine la determinarea soluţiei generale a ecuaţiei după care sunt utilizate condiţiile iniţiale pentru determinarea valorilor constantelor de integrare, soluţia problemei fiind soluţia obţinută prin înlocuirea acestor constante în expresia soluţiei generale.

Exerciţiul 4.1.1 Să se determine soluţiile următoarelor probleme Cauchy:
(a) $\left\{\begin{array}{rl}(1+e^{x}) y y^{\prime}-e^{x} & =0 \\ y(0) & =1\end{array}\right.$
(c) $\left\{\begin{aligned} y_{1}^{\prime} & =y_{1}+y_{2} \\ y_{2}^{\prime} & =-2 y_{1}+4 y_{2} \\ y_{1}(0) & =0 \\ y_{2}(0) & =-1\end{aligned}\right.$
(b) $\left\{\begin{aligned} x y^{\prime}+y & =e^{x} \\ y(a) & =b, a, b \in \mathbb{R}\end{aligned}\right.$
(d) $\left\{\begin{aligned} y_{1}^{\prime} & =3 y_{1}-y_{2} \\ y_{2}^{\prime} & =10 y_{1}-4 y_{2} \\ y_{1}(0) & =1 \\ y_{2}(0) & =5\end{aligned}\right.$

---

În cazul ecuaţiilor diferenţiale de ordinul $n$ problema Cauchy are următoarea formă

$$
\left\{\begin{aligned}
y^{(n)} & =f\left(x, y, y^{\prime}, \ldots, y^{(n-1)}\right) \\
y\left(x_{0}\right) & =y_{1}^{0} \\
y^{\prime}\left(x_{0}\right) & =y_{2}^{0} \\
\vdots & \vdots \\
y^{(n-1)}\left(x_{0}\right) & =y_{n}^{0}
\end{aligned}\right.
$$

unde $x_{0} \in I, y_{1}^{0}, \ldots y_{n}^{0} \in \mathbb{R}$.
Exerciţiul 4.1.2 Să se determine soluţiile următoarelor probleme Cauchy:
(a) $\left\{\begin{array}{rr}y^{\prime \prime}-5 y^{\prime}+4 y & =0 \\ y(0) & =5 \\ y^{\prime}(0) & =8\end{array}\right.$
(c) $\left\{\begin{array}{rr}y^{\prime \prime}+4 y & =4 x \\ y(\pi) & =0 \\ y^{\prime}(\pi) & =1\end{array}\right.$
(b) $\left\{\begin{array}{rl}y^{\prime \prime}-4 y^{\prime}+5 y & =2 x^{2} e^{x} \\ y(0) & =2 \\ y^{\prime}(0) & =3\end{array}\right.$
(d) $\left\{\begin{array}{rl}y^{\prime \prime}+6 y^{\prime}+9 y & =6 \cos x+8 \sin x \\ y(0) & =1 \\ y^{\prime}(0) & =1\end{array}\right.$

# 4.2 Problema bilocală 

Problema bilocală se ataşează ecuaţiilor diferenţiale de ordinul II şi spre deosebire de problema Cauchy condiţiile sunt date în două puncte diferite, adică:

$$
\left\{\begin{aligned}
y^{\prime \prime} & =f\left(x, y, y^{\prime}\right) \\
y(a) & =\alpha \\
y(b) & =\beta
\end{aligned}\right.
$$

Determinarea soluţiei se face ca în cazul problemelor Cauchy, adică se determină soluţia generală a ecuaţiei, după care sunt utilizate cele două condiţii pentru determinarea celor două constante de integrare, soluţia problemei bilocale fiind soluţia obţinută prin înlocuirea acestor constante în expresia soluţiei generale.

Exerciţiul 4.2.1 Să se determine soluţiilor următoarelor probleme bilocale:
(a) $\left\{\begin{array}{rr}y^{\prime \prime}+3 y^{\prime} & =0 \\ y(0) & =0 \\ y(3) & =0\end{array}\right.$
(c) $\left\{\begin{array}{rr}y^{\prime \prime}+y & =x \\ y(0) & =1 \\ y\left(\frac{\pi}{2}\right) & =\frac{\pi}{2}\end{array}\right.$
(b) $\left\{\begin{array}{rl}y^{\prime \prime}+\pi^{2} y & =0 \\ y(0) & =0 \\ y(1) & =0\end{array}\right.$
(d) $\left\{\begin{array}{rl}y^{\prime \prime}+4 y^{\prime}+4 y & =e^{-x} \\ y(0) & =1 \\ y(\ln 2) & =\frac{1}{2}+\frac{1}{4} \ln 2\end{array}\right.$

Exerciţiul 4.2.2 Să se determine valorile parametrului real $\lambda$ pentru care problema bilocală

$$
\left\{\begin{aligned}
y^{\prime \prime}+\lambda y & =0 \\
y(0) & =0 \\
y(1) & =0
\end{aligned}\right.
$$

admite soluţii nebanale (diferite de soluţia identic nulă) şi să determine aceste soluţii.

---

# 4.3 Alte tipuri de probleme 

În categoria "alte tipuri de probleme" sunt incluse probleme care au ataşate ale tipuri condiţii decât cele utilizate în cazul problemelor Cauchy sau bilocale.

Exerciţiul 4.3.1 Să se determine soluţiilor următoarelor ecuaţii care satisfac condiţiile date:
(a) $\left\{\begin{array}{r}x^{2} y^{\prime} \cos \frac{1}{x}-y \sin \frac{1}{x}=-1 \\ \lim _{x \rightarrow+\infty} y(x)=0\end{array}\right.$
(b) $\left\{\begin{aligned} y^{\prime \prime}-y & =1 \\ y(0) & =0 \\ \lim _{x \rightarrow+\infty} y(x) & <+\infty\end{aligned}\right.$
(c)$\left\{\begin{array}{l}y'' - 4y' + 5y = \sin(x) \\y(x) \text{ mărginită pe } \mathbb{R}\end{array}\right.$

---

# Seminar 5 

## Sisteme dinamice generate de ecuaţii diferenţiale autonome

O ecuaţie diferenţială se numeşte ecuaţie autonomă dacă variabila funcţiei necunoscute nu apare în mod explicit în expresia ecuaţiei diferenţiale (funcţia $f$ nu depinde explicit de variabila $t$ ), adică aceasta este de forma:

$$
x^{\prime}(t)=f(x(t))
$$

### 5.1 Fluxul generat de o ecuaţie diferenţială autonomă. Portret fazic

Se consideră ecuaţia autonomă (5.1). Avem următorul rezultat:
Teorema 5.1.1 Dacă $f \in C^{1}(\mathbb{R})$ atunci problema Cauchy:

$$
\left\{\begin{aligned}
x^{\prime} & =f(x) \\
x(0) & =\eta
\end{aligned}\right.
$$

are o unică soluţie saturată pentru orice $\eta \in \mathbb{R}$.
Printr-o soluţie saturată a unei ecuaţii diferenţiale înţelegem o soluţie definită pe cel mai mare interval posibil. Notăm prin $x(t, \eta)$ unica soluţie a problemei Cauchy (5.2), astfel soluţia

$$
x(\cdot, \eta): I_{\eta} \rightarrow \mathbb{R}
$$

unde intervalul $I_{\eta}$ este maximal (în general, intervalul maximal depinde de alegerea valorii $\eta$ ). Din Teorema de comportare la frontieră a soluţiilor saturate avem că interval maximal $I_{\eta}$ este un interval deschis de forma:

$$
I_{\eta}=\left(\alpha_{\eta}, \beta_{\eta}\right)
$$

(valorile $\alpha_{\eta}, \beta_{\eta}$ putând fi valori finite sau infinite) şi pentru ca problema Cauchy (5.2) să fie bine definită trebuie ca $0 \in I_{\eta}$ ceea ce implică relaţia

$$
\alpha_{\eta}<0<\beta_{\eta}
$$

---

Fluxul $\varphi$ generat de ecuaţia (5.1) este soluţia saturată a problemei Cauchy (5.2) şi se defineşte în următorul mod:

$$
\begin{gathered}
\varphi: W \rightarrow \mathbb{R} \\
\varphi(t, \eta)=x(t, \eta)
\end{gathered}
$$

unde mulţimea $W$ este definită de

$$
W=\left\{I_{\eta} \times\{\eta\}: \eta \in \mathbb{R}\right\}
$$

Dacă $I_{\eta}=\mathbb{R}$ atunci $W=\mathbb{R} \times \mathbb{R}$.
Pentru orice $t$ fixat putem defini operatorul

$$
\eta \longmapsto \varphi(t, \eta)
$$

acest operator se numeşte sistemul dinamic generat de ecuaţia (5.1).

# Proprietăţi: 

1. $\varphi(0, \eta)=\eta, \forall \eta \in \mathbb{R}$;
2. $\varphi(t+s, \eta)=\varphi(t+s, \varphi(s, \eta)), \forall \eta \in \mathbb{R}, \forall t, \eta \in I_{\eta}$;
3. $\varphi$ este continuu în raport cu $\eta$.

Definiţia 5.1.1 Pentru $\eta \in \mathbb{R}$ fixat avem mulţimile:

$$
\begin{gathered}
\gamma^{+}(\eta)=\bigcup_{t \in\left[0, \beta_{\eta}\right)} \varphi(t, \eta)-\text { se numeşte orbita pozitivă a lui } \eta \\
\gamma^{-}(\eta)=\bigcup_{t \in\left[\alpha_{\eta}, 0\right]} \varphi(t, \eta)-\text { se numeşte orbita negativă a lui } \eta \\
\gamma(\eta)=\gamma^{+}(\eta) \cup \gamma^{-}(\eta)-\text { se numeşte orbita a lui } \eta
\end{gathered}
$$

Definiţia 5.1.2 Reuniunea tuturor orbitelor împreună cu sensul de parcurgere al acestora formează portretul fazic generat de ecuaţia (5.1).

Exerciţiul 5.1.1 Să se determine fluxul şi portretul fazic (pe baza definiţiei) pentru următoarele ecuaţii:
(a) $x^{\prime}=x+1$
(b) $x^{\prime}=2 x+1$
(c) $x^{\prime}=x^{2}$
(Indicaţie: Pentru rezolvare a se vedea Exemplele 7.1.1 şi 7.1.2 din Cursul 7)

---

Portretul fazic poate fi obţinut direct din analiza semnului funcţiei $f(x)$. Mai întâi rezolvăm ecuaţia

$$
f(x)=0
$$

Fie $x_{1}, \ldots, x_{n}$ soluţiile reale ale acestei ecuaţii în ordine crescătoare. Construim tabelul cu semnul funcţiei $f$

| $x$ | $-\infty$ | $\ldots$ | $x_{1}$ |  | $x_{2}$ |  | $x_{3}$ |  | $\ldots$ | $x_{n}$ |
| :--: | :--: | :--: | :--: | :--: | :--: | :--: | :--: | :--: | :--: | :--: |
| $f(x)$ |  | + | 0 | - | 0 | + | 0 | - | $\ldots$ | 0 |
|  |  | $\longrightarrow$ |  | $\longleftarrow$ |  | $\longrightarrow$ |  | $\longleftarrow$ |  |  |

Astfel orbitele sunt determinate de punctele $x_{1}, \ldots, x_{n}$, adică vor fi intervalele $\left(-\infty, x_{1}\right)$, $\left(x_{1}, x_{2}\right), \ldots,\left(x_{n-1}, x_{n}\right),\left(x_{n},+\infty\right)$ cu sensul de parcurgere crescător dacă semnul funcţiei $f$ este pozitiv, respectiv cu sens de parcurgere descrescător dacă semnul funcţiei $f$ este negativ, la care se vor adauga punctele $\left\{x_{1}\right\}, \ldots,\left\{x_{n}\right\}$.

$$
\xrightarrow{\longrightarrow \longrightarrow \longrightarrow}
$$

Portretul fazic generat de ecuaţia $x^{\prime}=f(x)$.

# 5.2 Puncte de echilibru. Stabilitate 

Fie ecuaţia autonomă (5.1)

$$
x^{\prime}=f(x)
$$

Definiţia 5.2.1 Soluţiile constante

$$
x(t) \equiv x^{*}
$$

ale ecuaţiei (5.1) se numesc soluţii de echilibru sau soluţii staţionare.
Valoarea $x^{*} \in \mathbb{R}$ se numeşte punct de echilibru sau punct staţionar.
Se observă că dacă $x(t) \equiv x^{*}$ este o soluţie de echilibru a ecuaţiei autonome (5.1) atunci $x^{*} \in \mathbb{R}$ este soluţie a ecuaţiei

$$
f(x)=0
$$

sau cu alte cuvinte, rădăcinile reale ale funcţiei $f$ sunt puncte de echilibru.
În studiul ecuaţiilor autonome este important studiul proprietăţilor de stabilitate a punctelor de echilibru. Avem următoarele noţiuni de stabilitate:

Definiţia 5.2.2 Fie $x^{*} \in \mathbb{R}$ un punct de echilibru al ecuaţiei autonome (5.1). Spunem că punctul de echilibru $x^{*}$ este:

---

(a) local stabil dacă pentru orice $\varepsilon>0$ există $\delta=\delta(\varepsilon)>0$ astfel încât dacă $\left|\eta-x^{*}\right|<\delta$ atunci

$$
\left|\varphi(t, \eta)-x^{*}\right|<\varepsilon, \quad \forall t \geq 0
$$

unde $\varphi(t, \eta)$ este fluxul generat de (5.1).
(b) local asimptotic stabil dacă este local stabil şi în plus există $r>0$ astfel încât dacă $\left|\eta-x^{*}\right|<r$ atunci

$$
\left|\varphi(t, \eta)-x^{*}\right| \rightarrow 0, \quad \text { pentru } t \rightarrow+\infty
$$

unde $\varphi(t, \eta)$ este fluxul generat de (5.1).
(c) instabil dacă nu este local stabil.

Stabilitatea punctelor de echilibru poate fi studiată folosind două metode:

1. Metoda portretului fazic
2. Metoda liniarizării (metoda primei aproximaţii)

# Metoda portretului fazic 

Portretul fazic poate fi obţinut direct din analiza semnului funcţiei $f(x)$. Mai întâi rezolvăm ecuaţia

$$
f(x)=0
$$

Fie $x_{1}, \ldots, x_{n}$ soluţiile reale ale acestei ecuaţii în ordine crescătoare. Construim tabelul cu semnul funcţiei $f$

| $x$ | $-\infty$ | $\ldots$ | $x_{1}$ |  | $x_{2}$ |  | $x_{3}$ |  | $\ldots$ | $x_{n}$ |
| :--: | :--: | :--: | :--: | :--: | :--: | :--: | :--: | :--: | :--: | :--: |
| $f(x)$ |  |  | 0 | - | 0 | + | 0 | - | $\ldots$ | 0 |
|  |  | $\longrightarrow$ |  | $\longleftarrow$ |  | $\longrightarrow$ |  | $\longleftarrow$ |  |  |

Astfel orbitele sunt determinate de punctele $x_{1}, \ldots, x_{n}$, adică vor fi intervalele $\left(-\infty, x_{1}\right)$, $\left(x_{1}, x_{2}\right), \ldots,\left(x_{n-1}, x_{n}\right),\left(x_{n},+\infty\right)$ cu sensul de parcurgere crescător dacă semnul funcţiei $f$ este pozitiv, respectiv cu sens de parcurgere descrescător dacă semnul funcţiei $f$ este negativ, la care se vor adauga punctele $\left\{x_{1}\right\}, \ldots,\left\{x_{n}\right\}$.

Portretul fazic generat de ecuaţia $x^{\prime}=f(x)$.
Prin analiza portretului putem determina stabilitatea soluţiilor de echilibru în felul următor:

- dacă sensul de parcurgere al orbitelor din vecinătatea punctului de echilibru este către acesta atunci punctul de echilibru este local asimptotic stabil

---

- dacă sensul de parcurgere al orbitelor din vecinătatea punctului de echilibru este dinspre acesta atunci punctul de echilibru este instabil
![img-0.jpeg](assets/seminar1_merged_img-0.jpeg)


#### Abstract

Metoda liniarizării (metoda primei aproximaţii) Metoda liniarizării este dată de următorul criteriu de stabilitate cunoscut sub numele de criteriul stabilităţii în primă aproximaţie sau criteriul stabilităţii liniarizate (vezi Cursul 7 pentru explicaţii):


Teorema 5.2.1 (Criteriul de stabilitate în primă aproximaţie) Fie ecuaţia autonomă (5.1) şi $x^{*} \in \mathbb{R}$ un punct de echilibru corespunzător pentru care există $f^{\prime}\left(x^{*}\right)$. Atunci:
(a) Dacă $f^{\prime}\left(x^{*}\right)<0$ atunci punctul de echilibru $x^{*}$ este local asimptotic stabil.
(b) Dacă $f^{\prime}\left(x^{*}\right)>0$ atunci punctul de echilibru $x^{*}$ este instabil.

Exerciţiul 5.2.1 Să se determine punctele de echilibru şi să se studieze stabilitatea acestora (atât prin metoda portretului fazic determinat pe baza semnului funcţiei $f$ cât şi prin metoda stabilităţii în primă aproximaţie) pentru ecuaţiile:
(a) $x^{\prime}=-2 x$
(b) $x^{\prime}=2+x$
(c) $x^{\prime}=x-x^{2}$
(d) $x^{\prime}=x(x+1)(2-x)$
(e) $x^{\prime}=\sin (x)$

Indicaţie: pentru rezolvare a se vedea (din Cursul 7) Exemplul 7.1.3 pentru determinarea portretului fazic pe baza semnului funcţiei $f$, Exemplul 7.2.4 pentru determinarea stabilităţii punctelor de echilibru pe baza portretului fazic şi Exemplul 7.2.5 pentru determinarea stabilităţii punctelor de echilibru pe baza criteriului de stabilitate în primă aproximaţie.

---

# Seminar 6 

## Sisteme dinamice generate de sisteme planare de ecuaţii diferenţiale autonome

### 6.1 Flux. Portret fazic

Se consideră sistemul planar de ecuaţii diferenţiale autonome

$$
\left\{\begin{array}{l}
x^{\prime}=f_{1}(x, y) \\
y^{\prime}=f_{2}(x, y)
\end{array}\right.
$$

Fluxul generat de sistemul planar (6.1) reprezintă soluţia problemei Cauchy

$$
\left\{\begin{aligned}
x^{\prime} & =f_{1}(x, y) \\
y^{\prime} & =f_{2}(x, y) \\
x(0) & =\eta_{1} \\
y(0) & =\eta_{2}
\end{aligned}\right.
$$

unde $\eta=\left(\eta_{1}, \eta_{2}\right) \in \mathbb{R}^{2}$, parametru. Notăm cu $x(t ; \eta), y(t ; \eta): I_{\eta} \rightarrow \mathbb{R}, I_{\eta}=\left(\alpha_{\eta}, \beta_{\eta}\right)$, unica soluţie saturată a problemei (6.2) în ipoteza că $f \in C^{1}$. Fluxul este dat de

$$
\begin{gathered}
\varphi: W \rightarrow \mathbb{R}^{2} \\
\varphi(t, \eta)=(x(t ; \eta), y(t ; \eta))
\end{gathered}
$$

unde

$$
W=\left\{I_{\eta} \times\{\eta\}: \quad \eta \in \mathbb{R}^{2}\right\}
$$

Dacă $I_{\eta}=\mathbb{R}$
Proprietăţile fluxului:

1. $\varphi(0, \eta)=\eta, \forall \eta \in \mathbb{R}$
2. $\varphi(t+s, \eta)=\varphi(t, \varphi(s, \eta)), t, s \in I_{\eta}, \forall \eta \in \mathbb{R}$
3. $\varphi$ continuă.

---

$\gamma^{+}(\eta)=\bigcup_{t \in\left[0, \beta_{n}\right)} \varphi(t, \eta)$ orbita pozitivă a lui $\eta \in \mathbb{R}$
$\gamma^{-}(\eta)=\bigcup_{t \in\left(\alpha_{0} ; 0\right]} \varphi(t, \eta)$ orbita negativă a lui $\eta \in \mathbb{R}$
$\gamma(\eta)=\gamma^{+}(\eta) \cup \gamma^{-}(\eta)$ orbita lui $\eta \in \mathbb{R}$
Reuniunea tuturor orbitelor împreună cu sensul de parcurgere al acestora formeaza portretul fazic.

Exerciţiul 6.1.1 Se consideră sistemul

$$
\left\{\begin{array}{l}
x^{\prime}=-x \\
y^{\prime}=-2 y
\end{array}\right.
$$

(a) Să se determine fluxul generat de sistem;
(b) Să se determine orbitele $\gamma(0,0), \gamma(1,0), \gamma(-1,0), \gamma(0,1), \gamma(0,-1), \gamma(1,1)$;
(c) Să se determine portretul fazic.

Se consideră sistemul (6.1), ecuaţia

$$
\frac{d x}{d y}=\frac{f_{1}(x, y)}{f_{2}(x, y)}
$$

reprezintă ecuaţia diferenţială a orbitelor din portretul fazic.
Exerciţiul 6.1.2 Să se determine portretul fazic pentru sistemele folosind ecuaţia diferenţială a orbitelor (6.4):
(a) $\left\{\begin{array}{l}x^{\prime}=x \\ y^{\prime}=-2 y\end{array}\right.$
(b) $\left\{\begin{array}{l}x^{\prime}=y \\ y^{\prime}=-\omega^{2} x\end{array}\right.$
(c) $\left\{\begin{array}{l}x^{\prime}=x \\ y^{\prime}=x+2 y\end{array}\right.$

# 6.2 Puncte de echilibru. Stabilitate 

Fie sistemul planar autonom (6.1)

$$
\left\{\begin{array}{l}
x^{\prime}=f_{1}(x, y) \\
y^{\prime}=f_{2}(x, y)
\end{array}\right.
$$

Soluţiile constante de forma $(x(t), y(t)) \equiv\left(x^{*}, y^{*}\right)$, se numesc soluţii echilibru (staţionare), iar valoarea $\left(x^{*}, y^{*}\right) \in \mathbb{R}^{2}$ se numesc puncte de echilibru (staţionare). Punctele de echilibru sunt soluţiile reale ale sistemului algebric

$$
\begin{aligned}
& f_{1}(x, y)=0 \\
& f_{2}(x, y)=0
\end{aligned}
$$

---

În cazul sistemelor liniare

$$
\left\{\begin{array}{l}
x^{\prime}=a_{11} x+a_{12} y \\
y^{\prime}=a_{21} x+a_{22} y
\end{array}\right.
$$

notăm cu $A=\left(a_{i j}\right)_{i, j=1}^{2}$ matricea coeficienţilor. $(0,0)$ este punct de echilibru pentru acest sistem şi avem următorul rezultat de stabilitate:

Teorema 6.2.1 (Teorema stabilităţii sistemelor liniare)
(a) Dacă $\operatorname{Re} \lambda<0, \forall \lambda$ valoare proprie a matricii $A$ atunci punctul de echilibru $(0,0)$ este asimptotic stabil;
(b) Dacă $\operatorname{Re} \lambda \leq 0, \forall \lambda$ valoare proprie a matricii $A$, egalitatea cu 0 având loc pentru valori proprii simple, atunci punctul de echilibru $(0,0)$ este local stabil;
(c) Dacă nu are loc (b) atunci punctul de echilibru $(0,0)$ este instabil.

În cazul sistemelor neliniare,

$$
\left\{\begin{array}{l}
x^{\prime}=f_{1}(x, y) \\
y^{\prime}=f_{2}(x, y)
\end{array}\right.
$$

notăm prin

$$
J_{f}(x, y)=\left(\begin{array}{ll}
\frac{\partial f_{1}}{\partial x}(x, y) & \frac{\partial f_{1}}{\partial y}(x, y) \\
\frac{\partial f_{2}}{\partial x}(x, y) & \frac{\partial f_{2}}{\partial y}(x, y)
\end{array}\right)
$$

jacobianul funcţiei vectoriale $f=\left(f_{1}, f_{1}\right)$
Teorema 6.2.2 (Teorema stabilităţii în primă aproximaţie)
Fie $f \in C^{1}(\mathbb{R})$ şi $\left(x^{*}, y^{*}\right) \in \mathbb{R}^{2}$ un punct de echilibru a sistemului (6.1).
(a) Dacă $\operatorname{Re} \lambda<0, \forall \lambda$ valoare proprie a matricii $J_{f}\left(x^{*}, y^{*}\right)$ atunci punctul de echilibru $\left(x^{*}, y^{*}\right)$ este local asimptotic stabil;
(b) Dacă există $\lambda$ valoare proprie a matricii $J_{f}\left(x^{*}, y^{*}\right)$ cu $\operatorname{Re} \lambda>0$ atunci punctul de echilibru $\left(x^{*}, y^{*}\right)$ este instabil.

Exerciţiul 6.2.1 Să se determine punctele de echilibru şi să se studieze stabilitatea acestora pentru
(a) $\left\{\begin{array}{l}x^{\prime}=x \\ y^{\prime}=-2 y\end{array}\right.$
(b) $\left\{\begin{array}{l}x^{\prime}=y \\ y^{\prime}=-\omega^{2} x\end{array}\right.$
(c) $\left\{\begin{array}{l}x^{\prime}=x+5 y \\ y^{\prime}=5 x+y\end{array}\right.$

---

(d) $\left\{\begin{array}{l}x^{\prime}=1-x y \\ y^{\prime}=x-y^{3}\end{array}\right.$
(e) $\left\{\begin{array}{l}x^{\prime}=y \\ y^{\prime}=2 x^{3}+x^{2}-x\end{array}\right.$