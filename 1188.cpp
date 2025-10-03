#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    char a;
    double m[12][12],sum=0,b=0;
    cin>>a;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            cin>>m[i][j];
        }
    }
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            if(i>j && j>(11-i)){
                sum=sum+m[i][j];
                b++;
            }
        }
    }
    if(a=='S'){
        cout<<fixed<<setprecision(1)<<sum<<endl;
    }
    else if(a=='M'){
        cout<<fixed<<setprecision(1)<<sum/b<<endl;
    }
}