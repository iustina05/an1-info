"""#include <stdio.h>

int main()
{
   
    int n, s = 0,num ;
    printf("Introduceti n:");
    scanf("%d", &n);
    for (int i = 1;i <= n; i++) {
        printf("introduceti numarul:");
            scanf("%d", &num);
        s += num;
    }
    printf("suma numerelor pana la %d este:%d\n", n, s);
   
}
"""
LAB VIITOR PROB:9

"""#include <stdio.h>

int main() {
    int num, countZeros = 0, countFives = 0, countTwos = 0;

    printf("Introduceți numere naturale nenule (terminați cu 0):\n");

    while (1) {
        scanf("%d", &num);
        if (num == 0) break; // Termină introducerea dacă utilizatorul introduce 0

        // Numărăm câți factori de 5 și 2 apar în fiecare număr
        int temp = num;
        while (temp % 5 == 0) {
            countFives++;
            temp /= 5;
        }
        temp = num;
        while (temp % 2 == 0) {
            countTwos++;
            temp /= 2;
        }
    }

    // Numărul minim dintre countFives și countTwos determină zerourile finale
    if (countFives < countTwos) {
    countZeros = countFives;
} else {
    countZeros = countTwos;
}


    printf("Numărul de zerouri în coada produsului: %d\n", countZeros);

    return 0;
}
"""