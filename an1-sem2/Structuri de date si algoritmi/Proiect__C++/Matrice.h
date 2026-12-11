typedef int TElem;

#define NULL_TELEMENT 0
#define NULL_TVALOARE -1 // Val pt matricea goala
class Matrice {
private:
    int nr_Coloane;
    int nr_Linii;
    int* Line;
    int* Col;
    TElem* Val;
    int capacity;
    int len;
public:
    // Constructor
    Matrice(int nrLinii, int nrColoane);
    // Destructor
    ~Matrice();
    // Returnează numărul de linii
    int nrLinii() const;
    // Returnează numărul de coloane
    int nrColoane() const;
    // Returnează elementul de pe linia i și coloana j
    TElem element(int i, int j) const;
    // Modifică elementul de la poziția i, j și returnează valoarea veche
    TElem modifica(int i, int j, TElem e);
    int valoareMaxima()const ;
};