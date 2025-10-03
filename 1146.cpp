#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 
    cout.tie(NULL);
        while(true){
        cin>>n;
         if(n==0)break;
            for(j=1;j<=n;j++){
                cout<<j;
                if(j<n)cout<<" ";
            }
            cout<<endl;
        }
    }


