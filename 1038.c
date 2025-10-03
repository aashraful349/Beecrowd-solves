#include<stdio.h>
int main(){
    float c,q,p;
    scanf("%f%f",&c,&q);
    if(c==1){
        printf("Total: R$ %.2f\n",4.00*q);
    }
    else if(c==2){
        printf("Total: R$ %.2f\n",4.50*q);
    }
    else if(c==3){
        printf("Total: R$ %.2f\n",5.00*q);
    }
    else if(c==4){
        printf("Total: R$ %.2f\n",2.00*q);
    }
    else if(c==5){
        printf("Total: R$ %.2f\n",1.50*q);
    }
    return 0;
}