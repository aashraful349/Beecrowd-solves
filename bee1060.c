#include<stdio.h>
int main(){
    float a,b,c,d,e,f,g;
    int counter=0;
    scanf("%f%f%f%f%f%f",&a,&b,&c,&d,&e,&f);
    if(a>0){
        counter=counter+1;
    }
    if(b>0){
        counter=counter+1;
    }
    if(c>0){
        counter=counter+1;
    }
    if(d>0){
        counter=counter+1;
    }
    if(e>0){
        counter=counter+1;
    }
    if(f>0){
        counter=counter+1;
    }
    printf("%d valores positivos\n",counter);    
    return 0;
}