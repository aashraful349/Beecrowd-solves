#include<stdio.h>
int main(){
    int i,x,count=0;
    scanf("%d",&x);
    for(i=x;i>=x;i++){
        if(i%2!=0){
            printf("%d\n",i);
            count=count+1;
        }
        if(count==6){
            break;
        }
    }
    return 0;
}