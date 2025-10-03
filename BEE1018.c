#include <stdio.h>


 int main(){
    int n, ab;

    scanf("%d", &n);

    printf("%d\n", n);
    printf("%d nota(s) de R$ 100,00\n", n/100);
    ab = (n%100);
    printf("%d nota(s) de R$ 50,00\n", ab/50);
    ab = (ab%50);
    printf("%d nota(s) de R$ 20,00\n", ab/20);                                                                                                                        
    ab = (ab%20);
    printf("%d nota(s) de R$ 10,00\n", ab/10);
    ab = (ab%10);
    printf("%d nota(s) de R$ 5,00\n", ab/5);
    ab = (ab%5);
    printf("%d nota(s) de R$ 2,00\n", ab/2);
    ab = (ab%2);
    printf("%d nota(s) de R$ 1,00\n", ab/1);
    return 0;
    }