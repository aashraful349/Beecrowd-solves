#include<stdio.h>
int main(){
    int i,g,k;
    scanf("%d%d%d",&i,&g,&k);
    if(i>=g && i>=k){
        printf("%d eh o maior\n",i);
    }
    else if(g>=i && g>=k){
        printf("%d eh o maior\n",g);
    }
    else if(k>=i && k>=g){
        printf("%d eh o maior\n",k);
    }
    return 0;
}