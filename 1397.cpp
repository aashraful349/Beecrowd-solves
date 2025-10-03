#include<iostream>
#include<stdbool.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,a[10],b[10];
    while(true){
        int pa=0,pb=0;
        cin>>n;
        if(n==0)break;
        for(int i=0;i<n;i++){
            cin>>a[i];
            cin>>b[i];
        }
        for(int j=0;j<n;j++){
            if(a[j]>b[j]){
                pa++;
            }
            else if(a[j]<b[j]){
                pb++;
            }
        }
        cout<<pa<<" "<<pb<<endl;
        
    }
}
