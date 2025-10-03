#include<iostream>
using namespace std;
int main()
{
    int x,y,temp,i;

    while(true){
    cin>>x;
    cin>>y;
        if(x<=0) break;
        if(y<=0) break;
    if(x>y){
        temp=y;
        y=x;
        x=temp;
    }
    int sum=0;
    for(i=x;i<=y;i++){
        cout<<i<<" ";
        sum=sum+i;
    }
    cout<<"Sum="<<sum<<endl;
}
}

