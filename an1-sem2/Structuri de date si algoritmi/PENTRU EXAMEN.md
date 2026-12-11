1.Tipuri de exerciții pentru sub 1

- timp mediu si defavorabil (cele mai multe sunt așa , încă nu am observat o repetare a problemelor , in sensul codului care trebuie evaluat)
- sub algoritm recursiv cu o anumita complexitate de timp, aici se repeta câteva ori cu theta ori cu BIG O , posibil mai multe , trebuie reținuta modalitatea de gândire nu mot a mot
- sub algoritm iterativ cu o anumita complexitate de timp , si aici se repeta câteva , pare puțin mai complicat am găsit 3 repetiții, posibil mai multe 
- sub algoritm care are timpul dat de urm recurenta:"" , pare ca seamănă cu al doilea model , vedem


---
# Ex 1
Analizati timpii mediu si defavorabil pentru urmatorul subalgoritm .Justificati raspunsul :
```
Subalgoritm h(n,A,B,C)
		(pre:n:intreg;A,B,C:char)
		daca n!= 1 atunci
				h(n-1,A,C,B)//h(n-1)
				scrie n,A,B// 1 o scriere
				h(n-1,C,B,A) //h(n-1)
			altfel
				scrie 1,A,B
		sf daca
sf a
```
-fiecareape recursiv se face cu n-1 
deci daca :
T(n)=h(n) prima data
h(n-1)=T(n-1) logic
T(n)= 2* T(n-1)+1 //doua apeluri recursive si o scriere
putem deduce
T(n-1)=2* T(n-2)+1
asta ara insemna
T(n)=2* (2* T(n-2)+1)+1
T(n)=2* 2* T(n-2)+2+1
mai departe
T(n-2)=2* T(n-3)+1
T(n)=2* 2* (2* T(n-3)+1)+2+1
T(n)=2* 2* 2* T(n-3)+4+2+1
...
...
cand ajungem la T(1)
T(n)= (2* 2* 2* 2*) T(1)+ 1+2+4 .....
         de n-1 ori        2 la toate puterile 
deci
T(n)=2^n-1 T(1) +2^n-1 - 1
T(1)=1 pt ca daca n este din prima 1 se duce in acel altfel 
T(n)=2^n-1(1+1)-1
T(n)=2^n-1+1   -1
T(n)=2^n -1
deci Theta(2^n)
DE CE THETA?
pentru ca mereu pentru n>1 va trebui sa treaca prin acele doua apeluri recursive, si vor exista mereu atatia pasi, nu mai mult nu mai putin , nu variaza timpul in funtie de o constanta 
de aceea si timpul mediu este egal cu cel defavorabil
# Ex 2
Deduceti timpii mediu si defavorabil pentru urmatorul subalgoritm .Justificati rezultatul

```
Functia F(n,i) este {:Intreg}
		{pre:n,i:Intreg}
		daca n=1 atunci
			F<-1
		altfel
			pentru j<-1,n executa i<-i+1 sf pentru 
			m<-n div 2
			daca i mod 2=0 atunci 
				F<-F(m,i)-i
			altfel
				F<-F(m,i)+i
			sf daca
		sf daca
	sf f
```

# EX 3 
```
functia f (n) este int
		s<-0;
		m<-0;
		cat timp m!=0 exec
		s<-s+[m/10];
		m<-[m/10];
	sf cattimp
	f<-s
sf f
algoritm a 
	s<-0
	@citeste n 
	pt i=1,n exec
		m<-2*+1;
		s<-s+f(m)
	sf pentru
	scrie s
sf a
```
# EX 4
functia f(n) este int
	pre n int
	c<-0
	i<-1
	cattimp i* i<=n exec
	c<-c+1
	i<-c+1
	sf cat timp
	f<-c
sf f

subalgoritm prelucrare(n) este
 pre n int
 s<-0
 pt i=1 ,n exec s<-s+f(i)
 sf pentru
 scrie s
 sf prelucrare


---

## 📚 Ghid practic – „Cum știu ce complexitate are?”

---

### ✅ **1. Θ(log n)** – apare când:

- **Împarți problema** în bucăți mai mici (de obicei la 2, la 10 etc.)
    
- Nu faci altceva complicat
    

🔁 De obicei apare în:

```pseudocod
cât timp n > 1 execută
    n ← n / 2
```

📌 Exemplu:

```pseudocod
n ← 1000
c ← 0
cât timp n > 0 execută
    n ← n div 10
    c ← c + 1
```

👉 Timpul e **Θ(log n)** – pentru că în fiecare pas tai numărul la 10 → număr de cifre = log₁₀(n)

---

### ✅ **2. Θ(√n)** – apare când:

- Parcurgi valori până când `i * i ≤ n`
    
- Sau faci ceva legat de **divizori** (ex: toți divizorii unui număr ≤ √n)
    

🔁 De obicei apare în:

```pseudocod
i ← 1
cât timp i * i ≤ n execută
    ...
    i ← i + 1
```

📌 Exemplu:

```pseudocod
i ← 1
cât timp i * i ≤ n execută
    dacă n mod i = 0 atunci
        scrie i
    i ← i + 1
```

👉 Timpul e **Θ(√n)** – pentru că mergi doar până la √n

---

### ✅ **3. Θ(n)** – apare când:

- Ai un **for de la 1 la n**, fără apeluri recursive sau foruri în interior
    

📌 Exemplu:

```pseudocod
pentru i ← 1, n execută
    scrie i
```

👉 Timpul e **Θ(n)**

---

### ✅ **4. Θ(n log n)** – apare când:

- Ai **n apeluri**, fiecare costă `log n`
    
- Sau recursivitate gen merge sort: `T(n) = 2*T(n/2) + Θ(n)`
    

📌 Exemplu:

```pseudocod
pentru i ← 1, n execută
    x ← i
    cât timp x > 0 execută
        x ← x div 2
```

👉 În fiecare `i`, faci log(i) pași → total: **Θ(n log n)**

---

### ✅ **5. Θ(n²)** – apare când:

- Ai două **foruri imbricate**: for în for
    

📌 Exemplu:

```pseudocod
pentru i ← 1, n execută
    pentru j ← 1, n execută
        scrie i * j
```

👉 Timpul e **Θ(n²)**

---

### ✅ **6. Θ(2ⁿ)** – apare când:

- Ai **2 apeluri recursive** la fiecare pas (ex: turnurile din Hanoi, recursiv fără memorizare)
    

📌 Exemplu:

```pseudocod
func f(n):
    dacă n = 0 return 1
    altfel return f(n-1) + f(n-1)
```

👉 Fiecare apel creează 2 apeluri noi → **Θ(2ⁿ)**

---

## 🧠 Cum să-ți dai seama ușor?

|Ce vezi în cod|Ce înseamnă?|Complexitate|
|---|---|---|
|`while n > 0: n ← n / 2`|Tai în jumătate|Θ(log n)|
|`for i = 1 to √n`|Mergi până la radical|Θ(√n)|
|`for i = 1 to n`|Parcurgere simplă|Θ(n)|
|`for i = 1 to n: while x > 0: x ← x / 2`|Fiecare for are un log|Θ(n log n)|
|Două for-uri imbricate|For în for|Θ(n²)|
|Recursivitate multiplă|Se ramifică exponențial|Θ(2ⁿ)|

---

## 🎁 Trucuri rapide de reținut:

- **Împărțire repetată** = log n
    
- **For până la rădăcină** = √n
    
- **Un for simplu** = n
    
- **Două for-uri** = n²
    
- **Recursiv fără oprire eficientă** = 2ⁿ
    

---

Exemple pentru alte tipuri de exercitii gen 
scrieti un subalgoritm recursiv cu o anumita complexitate de timp 

1. theta(n (logn)^2)
##### iterativ
subprogram f(n)
		pentru i<-1,n executa
			j<-n
			cat timp j>=1 executa
				j=j/2
				k=n
				cat timp k>=1 executa
					k=k/2
				sf cat timp
			sf cat timp
		sf pentru
sf subprogram

2. theta(log n)
##### recursiv
subprogram f(n)
		daca n<=1 atunci
			scrie n
		altfel
			f(n div 2)
		sf daca
sf f

3. O((n))
##### iterativ
Subprogram f(n)
    daca n mod 2 = 0 atunci
        pentru i ← 1, n executa
            scrie i
        sf pentru
    altfel
        scrie "Gata"
    sf daca
sf f
4. Theta(n)
##### iterativ
Subprogram f(n)
  pentru i ← 1, n executa
    scrie i
  sf
sf

5. O(n^3)
##### iterativ
Subprogram f(n)
  daca n mod 2 = 0 atunci
    pentru i ← 1, n
      pentru j ← 1, n
        pentru k ← 1, n
          scrie i+j+k
        sf
      sf
    sf
  altfel
    scrie "scurt"
sf

##### recursiv
Subprogram r(i, j, k, n)
  daca i > n atunci iesire
  daca n mod 2 ≠ 0 atunci
    scrie "scurt"
    iesire
  daca j > n atunci r(i+1, 1, 1, n)
  altfel daca k > n atunci r(i, j+1, 1, n)
  altfel
    scrie i+j+k
    r(i, j, k+1, n)
  sf
sf r

Subprogram f(n)
  r(1, 1, 1, n)
sf f

6. Theta(n^3)
##### iterativ
Subprogram f(n)
  pentru i ← 1, n
    pentru j ← 1, n
      pentru k ← 1, n
        scrie i+j+k
      sf
    sf
  sf
sf
##### recursiv
Subprogram r(i, j, k, n)
  daca i > n atunci iesire
  daca j > n atunci r(i+1, 1, 1, n)
  altfel daca k > n atunci r(i, j+1, 1, n)
  altfel
    scrie i+j+k
    r(i, j, k+1, n)
  sf
sf r

Subprogram f(n)
  r(1,1,1,n)
sf f
7.  O((log n)^2)
##### iterativ
Subprogram f(n)
  daca n mod 2 = 0 atunci
    i ← n
    cat timp i ≥ 1
      j ← n
      cat timp j ≥ 1
        scrie i, j
        j ← j div 2
      sf
      i ← i div 2
    sf
  altfel
    scrie "gata"
sf

##### recursiv
Subprogram r(i, n)
  daca n mod 2 ≠ 0 atunci
    scrie "gata"
    iesire
  daca i < 1 atunci iesire
  r2(n)
  r(i div 2, n)
sf r

Subprogram r2(j)
  daca j < 1 atunci iesire
  scrie j
  r2(j div 2)
sf r2

Subprogram f(n)
  r(n, n)
sf f

8. Theta((log n) ^2)
##### iterativ
Subprogram f(n)
  i ← n
  cat timp i ≥ 1
    j ← n
    cat timp j ≥ 1
      scrie i, j
      j ← j div 2
    sf
    i ← i div 2
  sf
sf

##### recursiv
Subprogram r(i, n)
  daca i < 1 atunci iesire
  r2(n)
  r(i div 2, n)
sf r

Subprogram r2(j)
  daca j < 1 atunci iesire
  scrie j
  r2(j div 2)
sf r2

Subprogram f(n)
  r(n, n)
sf f
9. O(n^2 log n)
##### iterativ
Subprogram f(n)
  daca n mod 3 = 0 atunci
    pentru i ← 1, n
      pentru j ← 1, n
        k ← n
        cat timp k ≥ 1
          scrie k
          k ← k div 2
        sf
      sf
    sf
  altfel
    scrie "scurt"
sf

##### recursiv
Subprogram logLoop(k, n)
  daca k < 1 atunci iesire
  scrie k
  logLoop(k div 2, n)
sf logLoop

Subprogram r(i, j, n)
  daca n mod 3 ≠ 0 atunci
    scrie "scurt"
    iesire
  daca i > n atunci iesire
  daca j > n atunci r(i+1, 1, n)
  altfel
    logLoop(n, n)
    r(i, j+1, n)
  sf
sf r

Subprogram f(n)
  r(1, 1, n)
sf f

10. Theta(n^2 log n)
##### iterativ
Subprogram f(n)
  pentru i ← 1, n
    pentru j ← 1, n
      k ← n
      cat timp k ≥ 1
        scrie k
        k ← k div 2
      sf
    sf
  sf
sf

##### recursiv
Subprogram logLoop(k)
  daca k < 1 atunci iesire
  scrie k
  logLoop(k div 2)
sf logLoop

Subprogram r(i, j, n)
  daca i > n atunci iesire
  daca j > n atunci r(i+1, 1, n)
  altfel
    logLoop(n)
    r(i, j+1, n)
  sf
sf r

Subprogram f(n)
  r(1,1,n)
sf f
11. O(n $\sqrt{ n }$ )
##### iterativ
Subprogram f(n)
  daca n mod 2 = 0 atunci
    pentru i ← 1, n
      j ← 1
      cat timp j*j ≤ n
        scrie j
        j ← j + 1
      sf
    sf
  altfel
    scrie "gata"
sf

##### recursiv
Subprogram sqrtLoop(j, n)
  daca j*j > n atunci iesire
  scrie j
  sqrtLoop(j+1, n)
sf sqrtLoop

Subprogram r(i, n)
  daca n mod 2 ≠ 0 atunci
    scrie "gata"
    iesire
  daca i > n atunci iesire
  sqrtLoop(1, n)
  r(i+1, n)
sf r

Subprogram f(n)
  r(1, n)
sf f



 12. Theta(n $\sqrt{ n }$ )
 ##### iterativ
Subprogram f(n)
  pentru i ← 1, n
    j ← 1
    cat timp j*j ≤ n
      scrie j
      j ← j + 1
    sf
  sf
sf
##### recursiv
Subprogram sqrtLoop(j, n)
  daca j*j > n atunci iesire
  scrie j
  sqrtLoop(j+1, n)
sf sqrtLoop

Subprogram r(i, n)
  daca i > n atunci iesire
  sqrtLoop(1, n)
  r(i+1, n)
sf r

Subprogram f(n)
  r(1, n)
sf f
13. O(n^2$\sqrt{ n }$)
##### iterativ
Subprogram f(n)
  daca n mod 2 = 0 atunci
    pentru i ← 1, n
      pentru j ← 1, n
        k ← 1
        cat timp k*k ≤ n
          scrie k
          k ← k + 1
        sf
      sf
    sf
  altfel
    scrie "scurt"
sf


##### recursiv
Subprogram sqrtLoop(k, n)
  daca k*k > n atunci iesire
  scrie k
  sqrtLoop(k+1, n)
sf sqrtLoop

Subprogram r(i, j, n)
  daca n mod 2 ≠ 0 atunci
    scrie "scurt"
    iesire
  daca i > n atunci iesire
  daca j > n atunci r(i+1, 1, n)
  altfel
    sqrtLoop(1, n)
    r(i, j+1, n)
  sf
sf r

Subprogram f(n)
  r(1, 1, n)
sf f

14. Theta(n^2$\sqrt{ n }$)
##### iterativ
Subprogram f(n)
  pentru i ← 1, n
    pentru j ← 1, n
      k ← 1
      cat timp k*k ≤ n
        scrie k
        k ← k + 1
      sf
    sf
  sf
sf
##### recursiv
Subprogram sqrtLoop(k, n)
  daca k*k > n atunci iesire
  scrie k
  sqrtLoop(k+1, n)
sf sqrtLoop

Subprogram r(i, j, n)
  daca i > n atunci iesire
  daca j > n atunci r(i+1, 1, n)
  altfel
    sqrtLoop(1, n)
    r(i, j+1, n)
  sf
sf r

Subprogram f(n)
  r(1,1,n)
sf f

15. CAZ FAV THETA(n) caz defav THETA(n^3)
subprogram f(n):
		daca n=0
			iesire
		altfel daca n%2=0 
				f(n-2)
		 altfel 
			 for i<-1,n
				 for j<-1,n
					 for k<-1,n
						 x<-j+i+k
						sf
					sf
				sf
			sf daca
		sf daca
	sf f


___
Exercitii subiectul 2




