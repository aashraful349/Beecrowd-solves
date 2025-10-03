#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int a[5];
    for(int i=0;i<5;i++){
        cin>>a[i];
    }
    if(a[0]<a[1]&& a[1]<a[2]&&a[2]<a[3]&&a[3]<a[4]){
        cout<<"C"<<endl;
    }
    else if(a[0]>a[1]&& a[1]>a[2]&&a[2]>a[3]&&a[3]>a[4]){
        cout<<"D"<<endl;
    }
    else{
        cout<<"N"<<endl;
    }
}
