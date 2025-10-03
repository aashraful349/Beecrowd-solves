#include<stdio.h>
int main(){
    char name;
    double s,i,ti,ts;
    scanf("%s",&name);
    scanf("%lf %lf",&s,&i);
    ti=(i*15)/100;
    ts=s+ti;
    printf("TOTAL = R$ %.2lf\n",ts);
    return 0;
}