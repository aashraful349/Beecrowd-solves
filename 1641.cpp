#include<iostream>
#include<stdbool.h>
#include<stdlib.h>
#include<math.h>
#include<iomanip>
#include<string.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long double r,l,w,rr,count=0;
    while(cin>>r){
        if(r==0)break;
        cin>>w>>l;
        rr=sqrt(pow(w,2)+pow(l,2));
        count++;
        if(rr<=(2*r))cout<<"Pizza "<<count<<" fits on the table."<<endl;
        else cout<<"Pizza "<<count<<" does not fit on the table."<<endl;
    }
}