#include<stdio.h>
int main(){
    int t,as;
    float f,d;
    scanf("%d %d",&t,&as);
    d=t*as;
    f=d/12;
    printf("%.3f\n",f);
    return 0;
}