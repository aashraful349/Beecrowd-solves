/*#include<stdio.h>
int main(){
    int bd,bh,bs,bm,ed,eh,em,es;
    int d,h,m,s;
    double r,dus,cbs,ces;
    scanf("%d",&bd);
    scanf("%d%d%d",&bh,&bm,&bs);
    scanf("%d",&ed);
    scanf("%d%d%d",&eh,&em,&es);
    cbs=(86400*bd)+(3600*bh)+(60*bm)+bs;
    ces=(86400*ed)+(3600*eh)+(60*em)+es;
    dus=ces-cbs;
    d=dus/86400;
    r=(dus/86400)-d;
    h=r*24;
    r=(r*24)-h;
    printf("%lf\n",r);
    m=(r*60);
    printf("%d\n",m);
    r=(r*60)-m;
    s=r*60;
    printf("%d dia(s)\n%d hora(s)\n%d minuto(s)\n%d segundo(s)\n",d,h,m,s);
    return 0;
}*/
#include<stdio.h>

int main()
{
   int startDay, startHour,startMinute, startSecond, endDay, endHour , endMinute , endSecond; 
   scanf("Dia %d ",&startDay);
   scanf("%d :%d :%d :",&startHour,&startMinute, &startSecond);
   scanf("Dia %d", &endDay);
   scanf("%d :%d :%d :", &endHour, &endMinute ,&endSecond );
   
   long startTimeInSecond = startDay * 86400 + startHour *3600  + startMinute*60+ startSecond;
   long endTimeInSecond = endDay * 86400 + endHour *3600+ endMinute*60+ startSecond;
   
   long leftTime = endTimeInSecond - startTimeInSecond;
   
   int leftDay = leftTime / 86400;
   leftTime = leftTime % 86400;
   
   int leftHour = leftTime / 3600;
   leftTime = leftTime % 3600;

   int leftMinute = leftTime / 60;
   leftTime = leftTime % 60;
   int s=leftTime;
   
   printf("%d dia(s)\n%d hora(s)\n%d minuto(s)\n%d segundo(s)\n", leftDay, leftHour , leftMinute , s);
}