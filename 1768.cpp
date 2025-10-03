#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int r,space,count;
    while(cin>>r){
    count=0;
    for(int i=1;i<=r;i++){
    int p=0;
        for(int s=1;s<=r-i;s++){
            cout<<"  ";
            }
            while(p!=2*i-1){
                cout<<"* ";
                p++;
            }
            cout<<""<<endl;
            if(i==r){
                i=0;
                continue;
            }
            count++;
            if(count==r+1)break;
        }
    }
}
