#include<iostream>
using namespace std;
int main(){
    int n,x,y,sum;
    cin>>n;
    for(int i=1;i<=n;i++){
        sum=0;
        cin>>x>>y;
        if(x%2!=0){
            for(int j=1;j<=y;j++)
            {
                sum=sum+x;
                x=x+2;
            }
        }
        else{
            for(int k=1;k<=y;k++){
                x=x+1;
                sum=sum+x;
                x=x+1;
            }
        }
        cout<<sum<<endl;
    }
}