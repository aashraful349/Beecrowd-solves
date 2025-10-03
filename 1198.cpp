#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long int a,b,dif;
    while(cin>>a>>b){
        dif=abs(a-b);
        cout<<dif<<endl;
    }
}