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
    long long int l,c,r1,r2,r,a,b;
    while(cin>>l>>c>>r1>>r2){
         if((l==0 && c==0 && r1==0 && r2==0) ) break;
        a=min(l,c);
        b=max((2*r1),(2*r2));
        r=2*(r1+r2);
        if(r<l || r<c){
            if(a>b){
                cout<<"S"<<endl;
            }
        }
        else cout<<"N"<<endl;
        cout<<b<<endl;
    }
}