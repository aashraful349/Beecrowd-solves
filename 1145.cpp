#include<iostream>
using namespace std;
int main(){
    int x,y,z=1,i;
    cin>>x>>y;
    {
        for(i=1;i<=y;i++){
            if(z==x){
                cout<<i<<endl;
                z=1;
            }
            else{
                cout<<i<<" ";
                z++;
            }
        }
    }
}