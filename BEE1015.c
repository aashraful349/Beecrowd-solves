#include<stdio.h>
#include<math.h>
int main(){
    double X;
    double x1,y1;
    scanf("%lf %lf",&x1,&y1);
    double x2,y2;
    scanf("%lf %lf",&x2,&y2);
    X=sqrt(((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1)));
    printf("%.4lf\n",X);
    return 0;
}