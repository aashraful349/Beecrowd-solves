#include<iostream>
#include<stdbool.h>
#include<stdlib.h>
#include<math.h>
#include<iomanip>
#include<string.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long double r1,x1,y1,r2,x2,y2,cy,tcy;
    while(cin>>r1>>x1>>y1>>r2>>x2>>y2){
        cy=sqrt(pow((x1-x2),2)+pow((y1-y2),2));
        tcy=cy+r2;
        if(tcy<=r1)cout<<"RICO"<<endl;
        else cout<<"MORTO"<<endl;
    }
}