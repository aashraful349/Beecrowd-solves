#include<stdio.h>
int main(){
    int a,y,m,d,d1;
    scanf("%d",&a);
    y=a/365;
    d=a-(y*365);
    m=d/30;
    d=d-(m*30);
    printf("%d ano(s)\n%d mes(es)\n%d dia(s)\n",y,m,d);
    return 0;
}