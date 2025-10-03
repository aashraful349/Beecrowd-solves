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
    long double v,d,r,area,height;
    while(cin>>v>>d){
        r=d/2;
        height=v/(3.14*pow(r,2));
        area=3.14*pow(r,2);
        cout<<fixed<<setprecision(2)<<"ALTURA = "<<height<<endl<<"AREA = "<<area<<endl;
    }
}