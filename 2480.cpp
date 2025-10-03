#include<iostream>
#include<stdbool.h>
#include<stdlib.h>
#include<math.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long double r,l,g;
    long long int f;
    long double v;
    while(cin>>r>>l){
        v=(4*3.1415*pow(r,3))/3;
        f=l/v;
        cout<<f<<endl;
    }
}