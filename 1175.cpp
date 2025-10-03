#include<iostream>
using namespace std;
int main(){
    int n[20],i,j,temp;
    for(i=0;i<=19;i++){
        cin>>n[i];
    }
    for(j=0;j<=(i/2)-1;j++){
        temp=n[j];
        n[j]=n[19-j];
        n[19-j]=temp;
    }
    for(int k=0;k<=19;k++){
        cout<<"N["<<k<<"]"<<" = "<<n[k]<<endl;
    }
}
