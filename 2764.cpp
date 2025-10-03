#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    char s[8];
    cin>>s;
    cout<<s[3]<<s[4]<<s[2]<<s[0]<<s[1]<<s[5]<<s[6]<<s[7]<<endl;
    cout<<s[6]<<s[7]<<s[5]<<s[3]<<s[4]<<s[2]<<s[0]<<s[1]<<endl;
    cout<<s[0]<<s[1]<<"-"<<s[3]<<s[4]<<"-"<<s[6]<<s[7]<<endl;
}