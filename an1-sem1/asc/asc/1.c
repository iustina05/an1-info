#include <stdio.h>

int cmpLetter(int chr);

int main()
{
    char s[256], s1[256], s2[256];
    int l1 = 0, l2 = 0;
    
    scanf("%s", &s);
    int n = strlen(s);
    
    for (int i=0;i<n;i++) {
        int chrType = cmpLetter(s[i]);
    
        if (chrType == 1)
            s1[l1++] = s[i];
        else if (chrType == 2)
            s2[l2++] = s[i];
    }
    
    s1[l1] = 0;
    s2[l2] = 0;
    
    printf("\n%s\n%s", s1, s2);
    return 0;
}