#include<iostream>
#include<string>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string n;
    while(cin>>n){
        int a[10]={0,0,0,0,0,0,0,0,0,0};
        for(int i=0;i<n.length();i++){
            if(n[i]=='0')a[0]++;
            else if(n[i]=='1')a[1]++;
            else if(n[i]=='2')a[2]++;
            else if(n[i]=='3')a[3]++;
            else if(n[i]=='4')a[4]++;
            else if(n[i]=='5')a[5]++;
            else if(n[i]=='6')a[6]++;
            else if(n[i]=='7')a[7]++;
            else if(n[i]=='8')a[8]++;
            else if(n[i]=='9')a[9]++;
        }
        int big=0,ind=0;
        for(int i=0;i<10;i++){
            if(a[i]>=big){
                big=a[i];
                ind=i;
            }
        }
        cout<<ind<<endl;
    }
}