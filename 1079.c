#include<stdio.h>
int main(){
    int n;
    float a,b,c,wa;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%f%f%f",&a,&b,&c);
        wa=((a*2)+(b*3)+(c*5))/(10);
        printf("%.1f\n",wa);
    }
    return 0;
}