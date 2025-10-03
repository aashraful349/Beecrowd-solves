#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int N,i,C=0,R=0,S=0;
    float PC,PR,PS,total;
    int number;
    char name;
    cin>>N;
    for(i=1;i<=N;i++){
        cin>>number;
        cin>>name;
        if(name=='C'){
            C=C+number;
        }
        if(name=='R'){
            R=R+number;
        }
        if(name=='S'){
            S=S+number;
        }
    }
    total=C+R+S;
    PC=(C/total)*100;
    PR=(R/total)*100;
    PS=(S/total)*100;
    cout<<"Total: "<<total<<" cobaias"<<endl;
    cout<<"Total de coelhos: "<<C<<endl;
    cout<<"Total de ratos: "<<R<<endl;
    cout<<"Total de sapos: "<<S<<endl;
    cout<<fixed<<setprecision(2)<<"Percentual de coelhos: "<<PC<<" %"<<endl;
    cout<<fixed<<setprecision(2)<<"Percentual de ratos: "<<PR<<" %"<<endl;
    cout<<fixed<<setprecision(2)<<"Percentual de sapos: "<<PS<<" %"<<endl;
}