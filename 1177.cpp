#include<iostream>
using namespace std;
int main(){
    int n[1000],t,j=0;
    cin>>t;
    if(t>=2 && t<=50){
    for(int i=0;i<1000;i++){
        if(j<t){
            cout<<"N["<<i<<"]"<<" = "<<j<<endl;
            j++;
        }
        else{
            j=0;
            i=i-1;
            continue;
        }
    }
}
}