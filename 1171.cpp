#include<iostream>
#include<stdlib.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N,*p,temp,s[20];
    cin>>N;
    p=(int*)malloc(N*sizeof(int));
    for(int i=0;i<N;i++){
        cin>>p[i];
    }
    for(int k=0;k<N;k++){
        for(int t=k+1;t<N;t++){
            if(p[k]>p[t]){
                temp=p[k];
                p[k]=p[t];
                p[t]=temp;
            }
        }
    }
    for(int i=0;i<N;i++){
        int total=0;
        for(int k=0;k<N;k++){
            if(p[i]==p[k]){
                total++;
            }
        }
        if(p[i]==p[i+1])continue;
        cout<<p[i]<<" aparece "<<total<<" vez(es)"<<endl;
    }
}