#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,t[101],count=0,c=1,d[0];
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>t[i];
    }
    for(int j=1;j<=n;j++){
        for(int k=1;k<=n;k++){
            if(t[j]<=t[k]){
                if(t[c]==t[j])continue;
                if(t[j]<=t[c]){
                    c=j;
                }
            }
        }
    }
    cout<<c<<endl;
}
