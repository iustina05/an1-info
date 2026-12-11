/*Se da un graf neorientat neponderat cu maxim 10 varfuri reprezentat prin matricea de adiacenta.
Sa se realizeze conversia de la matricea de adiacenta la matricea de incidenta. Sa se afiseze aceasta matrice.
Dupa expirarea timpului de 30 de minute aveti 5 minute pentru a face submit solutiei – fis cpp in Assignment_Nota_5. Dupa
submit, problema trebuie prezentata cadrului didactic de lab.*/

#include <iostream>
#include <fstream>
using namespace std;

ifstream fin("input.in");

int main() {
    int n; // numărul de vârfuri
    int mat[10][10]; // matricea de adiacență
    int muchii[45][2];
    int count = 0; // numărul de muchii găsite

    fin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            fin >> mat[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (mat[i][j] == 1) {
                muchii[count][0] = i + 1;
                muchii[count][1] = j + 1;
                count++;
            }
        }
    }

    // Afișăm lista de muchii
    cout << "Lista muchiilor:\n";
    for (int i = 0; i < count; i++) {
        cout << muchii[i][0] << " - " << muchii[i][1] << endl;
    }
    return 0;
}