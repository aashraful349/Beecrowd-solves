#include<stdio.h>
int main(){
    double n1,n2,n3,n4,n5,avg,favg;
    scanf("%lf%lf%lf%lf",&n1,&n2,&n3,&n4);
    avg=(((n1*2)+(n2*3)+(n3*4)+(n4*1))/(2+3+4+1));
    printf("Media: %.1lf\n",avg);
    if(avg>=7){
        printf("Aluno aprovado.\n");
    }
    else if(avg<5){
        printf("Aluno reprovado.\n");
    }
    else if(avg>=5&&avg<=6.9){
        printf("Aluno em exame.\n");
        scanf("%lf",&n5);
        printf("Nota do exame: %.1lf\n",n5);
        favg=(avg+n5)/2;\
        if(favg>=5){
        printf("Aluno aprovado.\n");
        printf("Media final: %.1lf\n",favg);
        }
        else if(favg<=4.9){
            printf("Aluno reprovado.");
            printf("Media final: %.1lf\n",favg);
        }
    }
    return 0;
}