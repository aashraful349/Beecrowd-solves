#include<stdio.h>
int main(){
    double s,i,ns;
    scanf("%lf",&s);
    if(s>=0 && s<=400){
        i=(s*15)/100;
        ns=s+i;
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 15 %%\n",ns,i);
    }
        if(s>=400.01 && s<=800){
        i=(s*12)/100;
        ns=s+i;
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 12 %%\n",ns,i);
    }
        if(s>=800.01 && s<=1200){
        i=(s*10)/100;
        ns=s+i;
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 10 %%\n",ns,i);
    }
        if(s>=1200.01 && s<=2000){
        i=(s*7)/100;
        ns=s+i;
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 7 %%\n",ns,i);
    }
        if(s>2000){
        i=(s*4)/100;
        ns=s+i;
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 4 %%\n",ns,i);
    }
    return 0;
}