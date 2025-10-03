#include<stdio.h>
int main(){
    char x[100],y[100],z[100];
    scanf("%s%s%s",x,y,z);
    if(x[0]=='v'&&y[0]=='a'&&z[0]=='c'){
        printf("aguia\n");
    }
    else if(x[0]=='v'&&y[0]=='a'&&z[0]=='o'){
        printf("pomba\n");
    }
    else if(x[0]=='v'&&y[0]=='m'&&z[0]=='o'){
        printf("homem\n");
    }
    else if(x[0]=='v'&&y[0]=='m'&&z[0]=='h'){
        printf("vaca\n");
    }
    else if(x[0]=='i'&&y[0]=='i'&&z[3]=='a'){
        printf("pulga\n");
    }
    else if(x[0]=='i'&&y[0]=='i'&&z[3]=='b'){
        printf("lagarta\n");
    }
    else if(x[0]=='i'&&y[0]=='a'&&z[0]=='h'){
        printf("sanguessuga\n");
    }
    else if(x[0]=='i'&&y[0]=='a'&&z[0]=='o'){
        printf("minhoca\n");
    }
    return 0;
}