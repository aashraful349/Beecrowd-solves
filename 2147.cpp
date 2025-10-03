#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    string s;
    cin>>n;
    while(n!=0){
        cin>>s;
        double time=0;
        time=s.length()/100.;
        cout<<fixed<<setprecision(2)<<time<<endl;
        n--;
    }
}