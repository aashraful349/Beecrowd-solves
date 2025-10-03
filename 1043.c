#include<stdio.h>
int main(){
    double x,y,z,a,p;
    scanf("%lf%lf%lf",&x,&y,&z);
    if(x+y>z&&x+z>y&&z+y>x){
        p=x+y+z;
        printf("Perimetro = %.1lf\n",p);
    }
    else{
        a=.5*(x+y)*z;
        printf("Area = %.1lf\n",a);
    }
    return 0;
}