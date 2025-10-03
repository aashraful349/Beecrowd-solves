#include<stdio.h>
int main(){
    int counte=0,counto=0,countp=0,countn=0,i,n;
    for(i=1;i<=5;i=i+1){
        scanf("%d",&n);
        if(n%2==0){
            counte=counte+1;
        }
        else if("n%2!=0"){
            counto=counto+1;
        }
        if(n>0){
            countp=countp+1;
        }
        else if(n<0){
            countn=countn+1;
        }
    }
    printf("%d valor(es) par(es)\n%d valor(es) impar(es)\n%d valor(es) positivo(s)\n%d valor(es) negativo(s)\n",counte,counto,countp,countn);
    return 0;
}