#include<iostream>
#include<stdbool.h>
#include<stdlib.h>
#include<math.h>
#include<iomanip>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long double n,h,c,l,tl,area,ans;
    while(cin>>n>>h>>c>>l){
        tl=sqrt(pow(h,2)+pow(c,2))*n;
        area=tl*l;
        ans=area/10000;
        cout<<fixed<<setprecision(4)<<ans<<endl;
    }
}