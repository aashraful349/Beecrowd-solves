#include<stdio.h>
int main(){
    int i,x,e,count=0;
    for(i=1;i<=5;i++){
        scanf("%d",&x);
            if(x%2==0){
                count=count+1;
            
        }
    }
    printf("%d valores pares\n",count);
    return 0;
}