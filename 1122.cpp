#include<iostream>
using namespace std;
int main()
{
    #include<iostream>
using namespace std;
int main(){
    int x,y,s=0,temp;
    cin>>x;
    cin>>y;
    if(x>y){
        temp=y;
        y=x;
        x=temp;
    }
    for(int i=x;i<=y;i++){
        if(i%13!=0){
            s=s+i;
        }
    }
    cout<<s<<endl;
}
}