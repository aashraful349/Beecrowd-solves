#include<stdio.h>
int main(){
    int x,y,sum=0,i;
    scanf("%d",&x);
    scanf("%d",&y);
    if(x>y){
        for(i=y+1;i<x;i=i+1){
            if(i%2!=0){
                sum=sum+i;
        } 
    }  
}
else if(y>x){
    for(i=x+1;i<y;i=i+1){
            if(i%2!=0){
                sum=sum+i;
        } 
    }  
}
printf("%d\n",sum);
    return 0;
}