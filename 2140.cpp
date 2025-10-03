#include<iostream>
#include<stdbool.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long int b,m,c,k;
    int i[100];
    i[0]=2;i[1]=5;i[2]=10;i[3]=20;i[4]=50;i[5]=100;
    while(cin>>b>>m){
        if(b==0 || m==0)break;
        k=0;
        c=abs(m-b);
        for(int j=0;j<6;j++){
            for(int p=0;p<6;p++){
                k=i[j]+i[p];
                if(k==c) {
                    cout<<"possible"<<endl;
                    break;
                }
            }
            if(k==c)break;
        }
        if(k==c)continue;
        cout<<"impossible"<<endl;
    }
}