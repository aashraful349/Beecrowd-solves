#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int n;
    float x,y,z;
    cin>>n;
    for(int i=1;i<=n;i++){
    //while(true){
    cin>>x;
    cin>>y;
    if(y==0){
        cout<<"divisao impossivel"<<endl;
        continue;
    }
    else{
        z=x/y;
    cout<<fixed<<setprecision(1)<<z<<endl;
    //}
}
}
}