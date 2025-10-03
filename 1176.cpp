#include<iostream>
using namespace std;
int main(){
    long long int fib[61];
    int r,f;
    fib[0]=0;
    fib[1]=1;
    cin>>r;
    for(int i=2;i<=60;i++){
        fib[i]=fib[i-2]+fib[i-1];
    }
    for(int j=0;j<r;j++){
        cin>>f;
        cout << "Fib(" << f << ") = " << fib[f] << endl;
    }
}
