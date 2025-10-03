#include<iostream>
using namespace std;
int main(){
    int n=1,sum;
    while(true){
        sum=0;
        cin>>n;
        if(n==0)break;
        if(n%2==0){
            for(int i=1;i<=5;i++){
                sum=sum+n;
                n=n+2;
            }
        }
        else{
            for(int i=1;i<=5;i++){
                n=n+1;
                sum=sum+n;
                n=n+1;
            }
        }
    cout<<sum<<endl;
    }
}