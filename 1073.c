#include<stdio.h>
int main(){
    int n,s,i;
    scanf("%d",&n);
    for(i=2;i<=n;i++){
        if(i%2==0){
            s=i*i;
            printf("%d^2 = %d\n",i,s);
        }
    }
    return 0;
}