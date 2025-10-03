#include<iostream>
#include<stdlib.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long int sum=0,n,i,k=0,counter=0,l=-1;
    cin>>n;
    int *m;
    m=(int*)malloc(n*sizeof(long long int));
    for(i=0;i<n;i++){
        cin>>m[i];
    }
    for(i=0;i<n;i++){
        sum=sum+m[i];
    }
    while(1){
        if(k<0 || k>(n-1) )break;
        if(k>l && k<=n){
            counter++;
            l=k;
        }  
        
        if(m[k]==0){
            k--;
        }
        else if((m[k]%2==0) && m[k]>0){
            if(m[k]>0){ 
            m[k]=m[k]-1;
            sum=sum-1;
            }
            k--;
        }
        else if((m[k]%2)!=0 && m[k]>0){
            if(m[k]>0) {
                m[k]=m[k]-1;
                sum=sum-1;
            }
            k++;
        }
    }
    cout<<counter<<" "<<sum<<endl;
}