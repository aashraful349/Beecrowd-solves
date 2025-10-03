#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double r[12][12],sum=0;
    char o[2];
    cin>>o;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            cin>>r[i][j];
        }
    }
    for(int k=0;k<12;k++){
        for(int f=k+1;f<12;f++){
            sum=sum+r[k][f];
        }
    }
    if(o[0]=='S'){
        cout<<fixed<<setprecision(1)<<sum<<endl;
    }
    else if(o[0]=='M'){
        cout<<fixed<<setprecision(1)<<(sum/66)<<endl;
    }
}