#include<iostream>
#include<string>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    getchar();
    while(n!=0){
        int index[26],max=0,t=0;
        int a[26]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
        string s;
        //string f;
        getline(cin,s);
        char f;
        for(int i=0;i<s.length();i++){
                if(s[i]>64 && s[i]<91){
                    a[i]++;
                }
                else if(s[i]>96 && s[i]<123){
                    a[i]++;
                }
        }
        for(int i=0;i<26;i++){
            if(a[i]>max){
                max=a[i];
            }
        }
        for(int i=0;i<26;i++){
            if(a[i]==max){
                switch (i)
                {
                case 0:cout<<'a';
                    break;
                case 1:cout<<'b';
                    break;
                case 2:cout<<'c';
                    break;
                case 3:cout<<'d';
                    break;
                case 4:cout<<'e';
                    break;
                case 5:cout<<'f';
                    break;
                case 6:cout<<'g';
                    break;
                case 7:cout<<'h';
                    break;
                case 8:cout<<'i';
                    break;
                case 9:cout<<'j';
                    break;
                case 10:cout<<'k';
                    break;
                case 11:cout<<'l';
                       break;
                case 12:cout<<'m';
                    break;
                case 13:cout<<'n';
                    break;
                case 14:cout<<'o';
                    break;
                case 15:cout<<'p';
                    break;
                case 16:cout<<'q';
                    break;
                case 17:cout<<'r';
                    break;
                case 18:cout<<'s';
                    break;
                case 19:cout<<'t';
                    break;
                case 20:cout<<'u';
                    break;
                case 21:cout<<'v';
                    break;

                case 22:cout<<'w';
                    break;
                case 23:cout<<'x';
                    break;
                case 24:cout<<'y';
                    break;
                case 25:cout<<'z';
                    break;
                }
            }
        }
        cout<<endl;
        n--;
    }
}