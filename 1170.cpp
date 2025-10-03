#include<iostream>
#include<stdbool.h>
using namespace std;
int days(float food){
    int day=0;
    while(food>1){
        food=food/2;
        day++;
    }
    return day;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    float supply;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>supply;
        cout<<days(supply)<<" dias"<<endl;

    }
}