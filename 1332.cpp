#include<iostream>
#include<string.h>
 
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    char wo[2000];
    cin>>n;
        for(int i=0;i<n;i++){
            cin>>wo;
            if(strlen(wo) ==5)cout<<"3"<<endl;
            else if((wo[0]=='t'&&wo[1]=='w')||(wo[1]=='w'&&wo[2]=='o')||(wo[0]=='t'&&wo[2]=='o'))cout<<"2"<<endl;
            else{
                cout<<"1"<<endl;
            }
        }
    return 0;
}