#include<iostream>
#include<string.h>
#include<stdlib.h>
#include<math.h>
#include<cstdio>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    char a[1000];
    int n;
    cin>>n;
    while(n!=0){
        int led=0;
        cin>>a;
        for( int i=0;i<strlen(a);i++){
            if(a[i]=='1'){
                led=led+2;
            }
            else if(a[i]=='8'){
                led=led+7;}
            else if(a[i]=='4'){
                led=led+4;
            }
            else if(a[i]=='2'||a[i]=='3'||a[i]=='5'){
                led=led+5;
            }
            else if(a[i]=='6'||a[i]=='9'||a[i]=='0'){
                led=led+6;
            }
            else if(a[i]=='7'){
                led=led+3;
            }
         }
         cout<<led<<" leds"<<endl;
         n--;
    }
}