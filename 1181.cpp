#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double r[12][12],sum=0;
    int li;
    char o[2];
    cin>>li;
    cin>>o;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            cin>>r[i][j];
        }
    }
    for(int k=0;k<12;k++){
            sum=sum+r[li][k];
        }
    if(o[0]=='S'){
        cout<<fixed<<setprecision(1)<<sum<<endl;
    }
    else if(o[0]=='M'){
        cout<<fixed<<setprecision(1)<<(sum/12)<<endl;
    }
}