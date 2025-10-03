#include<iostream>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t,pa,pb,count,i;
    double g1,g2;
    cin>>t;
    for(i=1;i<=t;i++){
    cin>>pa>>pb>>g1>>g2;
    count=0;
    while(true){
        if(pa>pb)break;
        pa=(pa+(pa*(g1/100)));
        pb=(pb+(pb*(g2/100)));
        count=count+1;
}
if(count>100){
    cout<<"Mais de 1 seculo"<<endl;
}
else {
    cout<<count<<" "<<"anos."<<endl;
}
}
}