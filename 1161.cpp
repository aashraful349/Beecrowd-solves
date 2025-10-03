#include<iostream>
using namespace std;
long long int factorial(long long int n){
    if(n==0 || n==1)return 1;
    else{
        return (n*factorial(n-1));
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long int a,b;
    while(cin>>a>>b){
    cout<<factorial(a)+factorial(b)<<endl;
    }
}