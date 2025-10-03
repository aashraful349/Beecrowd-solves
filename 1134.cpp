#include<iostream>
using namespace std;
int main(){
    int n,a=0,g=0,d=0;
    while (true)
    {
        cin>>n;
        if(n==1)a=a+1;
        else if(n==2)g=g+1;
        else if(n==3)d=d+1;
        else if(n==4)break;
        else if(n>4||n<1)continue;
    }
    cout<<"Bantom kranul"<<endl;
    cout<<"Alcool: "<<a<<endl;
    cout<<"Gasolina: "<<g<<endl;
    cout<<"Diesel: "<<d<<endl;
}