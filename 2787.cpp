#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int l,c;
    cin>>l>>c;
    if(l==1 && c==1)cout<<"1"<<endl;
    else if(l==8 && c==8)cout<<"1"<<endl;
    else if((c%2!=0)&& (l%2!=0)){
        cout<<"1"<<endl;
    }
    else if((c%2==0)&& (l%2==0)){
        cout<<"1"<<endl;
    }
    else{
        cout<<"0"<<endl;
    }
    
}
