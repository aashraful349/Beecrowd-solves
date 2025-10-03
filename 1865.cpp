#include<iostream>
#include<stdlib.h>
#include<string.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,p;
     char s[5000];
    while(cin>>n){
        for(int i=0;i<n;i++){
            cin>>s;
            cin>>p;

            if(strcmp(s,"Thor")==0){
                cout<<"Y"<<endl;
            }
            else{
                cout<<"N"<<endl;
            }
        }
        
    }
    return 0;

}