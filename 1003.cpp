#include<iostream>
using namespace std;
int main(){
    int h1,m1,h2,m2,minutes,minutes2;;
    for(int i=1;i<=100;i++){
        cin>>h1;
        cin>>m1;
        cin>>h2;
        cin>>m2;
        minutes=((h2*60)+m2)-((h1*60)+m1);
        if(minutes<0){
                minutes2=minutes+1440;
                cout<<minutes2<<endl;
            }
            else if(minutes>0){
                cout<<minutes<<endl;
            }
            else{
                break;
            }
        
    }
}
