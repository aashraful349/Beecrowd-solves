#include<iostream>
using namespace std;
int main(){
    int n,p=0,aux=1000;
    cin>>n;
    int x[n];
    for(int i=0;i<n;i++){
        cin>>x[i];
    }
    for(int j=0;j<n;j++){
        if(x[j]<aux){
            aux=x[j];
            p=j;
        }
    }
    cout<<"Menor valor: "<<aux<<endl<<"Posicao: "<<p<<endl;
}