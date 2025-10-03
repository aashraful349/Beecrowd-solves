#include<iostream>
#include<string>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    string s;
    while(n!=0){
        getchar();
        getline(cin,s);
        cout<<"I am Toorg!"<<endl;
        n--;
    }
}