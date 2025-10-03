#include<iostream>
#include<stdbool.h>
#include<stdlib.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,m,*o,*r,count,count2;
    while(cin>>n>>m){
        if(n==0||m==0)break;
        count=0;
        o=(int*)malloc(m*sizeof(int));
        for(int i=0;i<m;i++){
            cin>>o[i];
        }
        for(int k=0;k<m;k++){
            count2=0;
            for(int j=0;j<m;j++){
                if(o[k]==0)break;
                if(o[j]==0) continue;
                if(k==j)continue;
                if(o[k]==o[j]){
                    o[j]=0;
                    if(count2<1)count++;
                    count2++;
                }
                
            }
            o[k]=0;
        }
        cout<<count<<endl;
    }
}