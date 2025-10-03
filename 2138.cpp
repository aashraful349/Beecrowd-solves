#include<iostream>
#include<string>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int tt=0,tf=0,num,numf;
    string n;
    while(true){
        tt=0;
        tf=0;
        cin>>n;
        for(int i=0;i<n.length();i++){
            for(int j=0;j<n.length();j++){
                if(n[i]==n[j]){
                    tt=tt+1;
                    num=n[i]-48;
                }
            }
            if(tt>tf){
                tf=tt;
                numf=num;
            }
            tt=0;
        }
        cout<<numf<<endl;
    }
}