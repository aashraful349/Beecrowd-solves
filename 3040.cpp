#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long int n,h,d,g;
    cin>>n;
    for(long long int i=0;i<n;i++){
        cin>>h>>d>>g;
        if(h>=200 && h<=300){
            if(d>=50 ){
                if(g>=150){
                cout<<"Sim"<<endl;
                continue;
        }
            }
    }
        cout<<"Nao"<<endl;
    }
}