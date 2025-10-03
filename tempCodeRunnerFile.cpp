#include<iostream>
#include<string>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    while(n!=0){
        string s,c;
        int total=0,totalf=0,index,k=0;
        getline(cin,s);
        for(int i=0;i<s.length();i++){
            for(int j=0;j<s.length();j++){
                if(s[i]==s[j]){
                    total++;
                }
            }
            if(total>=totalf){
                totalf=total;
                c[k]=s[i];
            }
        }
        cout<<c<<endl;
        n--;
    }
}