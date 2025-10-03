#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,bb[10001];
    string s;
    while(cin>>s){
        int a=0;
        
        
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>bb[i];
        }
        for(int i=1;i<=n;i++){
            cout<<s[bb[i]-1];
            if(i==n)cout<<endl;
        }
    }
}
