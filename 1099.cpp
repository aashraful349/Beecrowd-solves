#include<iostream>
using namespace std;
int main(){
    int x,y,z,k,i;
    cin>>z;
    for(k=1;k<=z;k++){
    cin>>x;
    cin>>y;
    int sum=0;
    if(x>y){
        for(i=y+1;i<x;i++){
            if(i%2!=0){
                sum=sum+i;
            }
            
        }
       
    }
    else if(x<y){
        for(i=x+1;i<y;i++){
            if(i%2!=0){
                sum=sum+i;
            }
            
        }
        
    }
    else if(x==y)
    {
        sum=0;
    }
    
cout<<sum<<endl;
}
}