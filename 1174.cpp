#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float x[100];
    for(int i=0;i<=99;i++){
        cin>>x[i];
    }
    for(int j=0;j<=99;j++){
        if(x[j]<=10){
            cout<<fixed<<setprecision(1)<<"A["<<j<<"]"<<" = "<<x[j]<<endl;
        }
    }
}