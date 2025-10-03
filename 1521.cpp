#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int *p,n,s,count;
    while (true)
    {
        cin>>n;
        if(n==0)break;
        p=(int*)malloc((n+1)*sizeof(int));
        for(int i=1;i<=n;i++){
            cin>>p[i];
        }
        cin>>s;
        while(p[s]!=s){
            s=p[s];
        }
        cout<<s<<endl;

    }
    
}