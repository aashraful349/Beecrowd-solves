#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long int a,b,i,tn;
    long long int sum;
    cin>>a;
    cin>>b;
    sum=((b-a+1)*(2*a+((b-a))))/2;
    cout<<sum<<endl;
}