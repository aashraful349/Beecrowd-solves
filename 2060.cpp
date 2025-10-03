#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long int a,b[1000],count2=0,count3=0,count4=0,count5=0;
    cin>>a;
    for(int i=0;i<a;i++){
        cin>>b[i];
        if(b[i]%2==0){
            count2++;
        }
        if(b[i]%3==0){
            count3++;
        }
        if(b[i]%4==0){
            count4++;
        }
        if(b[i]%5==0){
            count5++;
        }
    }
    cout<<count2<<" Multiplo(s) de 2"<<endl;
    cout<<count3<<" Multiplo(s) de 3"<<endl;
    cout<<count4<<" Multiplo(s) de 4"<<endl;
    cout<<count5<<" Multiplo(s) de 5"<<endl;
}