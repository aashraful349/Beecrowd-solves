#include<iostream>
using namespace std;
long long int seqc(long long int r){
    long long int count=0;
    for(long long int i=0;i<=r;i++){
        if(i==0){
            count++;
        }
        for(long long int j=0;j<i;j++){
            count++;
        }  
    }
    return count;
}
void seq(long long int n){
    for(long long int i=1;i<=n;i++){
        for(long long int j=0;j<i;j++){
            cout<<" "<<i;
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long int a,k=1;
    while(cin>>a){
        if(a==0)cout<<"Caso "<<k<<":"<< " 1"<<" numero"<<endl;
        else{
    cout<<"Caso "<<k<<": "<<seqc(a)<<" numeros"<<endl;
        }
    cout<<"0";
    seq(a);
    cout<<endl<<endl;
    k++;
    }
}
