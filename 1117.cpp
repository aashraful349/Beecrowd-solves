#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int i,j=0,k;
    float x,s[2],avg;
    for(i=0;i<100;i++){
        cin>>x;
        if(x>=0&&x<=10){
            s[j]=x;
            j=j+1;
        }
        else {
            cout<<"nota invalida"<<endl;
        }
        if(j>1)break;

    }

    avg=(s[0]+s[1])/2;
    cout<<fixed<<setprecision(2)<<"media = "<<avg<<endl;
}