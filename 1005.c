#include <stdio.h>
 
int main() {
 
    float A,B,M;
    scanf("%f%f",&A,&B);
    M=((A*3.5)+(B*7.5))/(3.5+7.5);
    printf("MEDIA = %.5f\n",M);
    return 0;
}