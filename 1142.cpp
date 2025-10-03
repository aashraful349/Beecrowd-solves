#include<iostream>
using namespace std;
int main(){
   int n,j,i,k=1;
   cin>>n;
   for(i=1;i<=n;i++){
    for(j=1;j<=3;j++){
        cout<<k++<<" ";
    }
    cout<<"PUM";
    k=k+1;
    cout<<endl;
   }
}