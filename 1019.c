#include<stdio.h>
int main(){
    int n,h,im,s,m;
    scanf("%d",&n);
    if(n<60){
        printf("0:0:%d\n",n);
    }
    else{
    s=n%60;
    im=n%3600;
    m=im/60;
    h=n/3600;
    printf("%d:%d:%d\n",h,m,s);
    }
    return 0;
}