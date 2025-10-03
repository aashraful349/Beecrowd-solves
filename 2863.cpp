#include <iostream>
using namespace std;
     
int main(){
     int t;
     double ti[99],lowest;
     while(cin>>t){
          lowest=11;
     for(int i=0;i<t;i++){
          cin>>ti[i];
          
          if(ti[i]<lowest){
               lowest=ti[i];
          }
     }
     cout<<lowest<<endl;
}
}