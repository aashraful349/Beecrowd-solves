#include<iostream>
#include<stdbool.h>
#include<stdlib.h>
#include<math.h>
#include<iomanip>
#include<string.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,q[100],r[2],countx,county;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<8;j++){
            cin>>q[j];
        }
        cin>>r[0]>>r[1];
        if(r[0]>=q[0]&&r[0]<=q[2]&&r[0]<=q[4]&&r[0>=q[6]]){
            if(r[1]>=q[1]&&r[1]>=q[3]&&r[1]<=q[5]&&r[1]<=q[7]){
                cout<<"1"<<endl;
                continue;
            }
            
        }
        cout<<"0"<<endl;
    
}
}