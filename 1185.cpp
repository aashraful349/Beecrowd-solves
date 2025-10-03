#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    char a;
    double m[12][12],sum=0,avg;
    cin>>a;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            cin>>m[i][j];
        }
    }
    for(int i=0;i<11;i++){
        for(int j=0;j<=10-i;j++){
            sum=sum+m[i][j];
        }
    }
    if(a=='S'){
        cout<<sum<<endl;
    }
    else if(a=='M'){
        cout<<fixed<<setprecision(1)<<sum/66<<endl;
    }
}