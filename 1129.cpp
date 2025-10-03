#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,a[100],count,l;
    while(cin>>n){
        if(n==0)break;
    for(int i=0;i<n;i++){
        count=0;
        for(int k=0;k<5;k++){
            cin>>a[k];
            if(a[k]<=127){
                count++;
                l=k;
            }
        }
        if(count==1){
            switch (l+1)
            {
            case 1:cout<<"A"<<endl;
                break;
            case 2:cout<<"B"<<endl;
                break;
            case 3:cout<<"C"<<endl;
                break;
            case 4:cout<<"D"<<endl;
                break;
            case 5:cout<<"E"<<endl;
                break;
        }
        }
        else{
            cout<<"*"<<endl;
        }
    }
}
}