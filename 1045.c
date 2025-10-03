#include<stdio.h>
int main(){
    double a,b,c,d;
    int i,j;
    scanf("%lf%lf%lf",&a,&b,&c);
    double v[3];
    v[0]=a;
    v[1]=b;
    v[2]=c;
    for( i=0;i<3;i=i+1){
        for(j=0;j<3;j=j+1){
            if(v[i]>v[j]){
                d=v[j];
                v[j]=v[i];
                v[i]=d;

            }
        }
    }
    //printf("%lf %lf %lf",v[0],v[1],v[2]);
    if(v[0]>=v[1]+v[2]){
        printf("NAO FORMA TRIANGULO\n");
    }
    else if((v[0]*v[0])==(v[1]*v[1])+(v[2]*v[2])){
        printf("TRIANGULO RETANGULO\n");
    }
    else if((v[0]*v[0])>(v[1]*v[1])+(v[2]*v[2])){
        printf("TRIANGULO OBTUSANGULO\n");
    }
    else if((v[0]*v[0])<(v[1]*v[1])+(v[2]*v[2])){
        printf("TRIANGULO ACUTANGULO\n");
    }
    if(v[0]==v[1]&&v[0]==v[2]){
        printf("TRIANGULO EQUILATERO\n");
    }
    else if(v[0]==v[1] || v[0]==v[2] || v[1]==v[2]){
        printf("TRIANGULO ISOSCELES\n");
    }
    return 0;
}