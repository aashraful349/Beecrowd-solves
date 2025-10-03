#include<stdio.h>
int main(){
    float s,t;
    scanf("%f",&s);
    if (s<=2000)
    {
        printf("Isento\n");
    }
    else if(s>=2000.01 && s<=3000){
        t=(s-2000)*0.08;
        printf("R$ %.2f\n",t);
    }
    else if(s>=3000.01 && s<=4500){
        t=((s-3000)*0.18)+(1000*0.08);
        printf("R$ %.2f\n",t);
    }
    else if(s>4500){
        t=((s-4500)*0.28)+(1500*0.18)+(1000*0.08);
        printf("R$ %.2f\n",t);
    }
    
    return 0;
}