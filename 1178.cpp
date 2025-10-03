#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    long double n[101],num;
    cin>>num;
    for(int i=0;i<100;i++){
        cout<<fixed<<setprecision(4)<<"N["<<i<<"]"<<" = "<<num<<endl;
        num=num/2;
    }
}