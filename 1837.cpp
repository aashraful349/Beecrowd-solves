#include<iostream>
using namespace std;
int main(){
    int a,b,r,q;
    cin>>a>>b;
        for(r=0;r<abs(b);r++){
            q=(a-r)/b;
            if(a==((b*q)+r))break;
        }
        cout<<q<<" "<<r<<endl;
    }
	
