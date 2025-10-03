#include<iostream>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string n;
    int total=0;
    cin>>n;
    for(int i=0;i<n.length();i++){
        if(n[i]=='1')total++;
    }
    if(total%2==0){
        cout<<n<<"0"<<endl;
    }
    else{
        cout<<n<<"1"<<endl;
    }

}