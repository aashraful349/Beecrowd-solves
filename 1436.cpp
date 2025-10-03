#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int T,N,*p,a,i=0;
    cin>>T;
    while(true){
        i++;
        cin>>N;
        p=(int*)malloc(N*sizeof(int));
        for(int i=0;i<N;i++){
            cin>>p[i];
        }
        a=(N/2);
        cout<<"Case "<<i<<": "<<p[a]<<endl;
        if(i==T)break;
    }

}