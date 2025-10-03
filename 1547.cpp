#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,qt,s,g[101],g2,dif,win,i,k;
    cin>>n;
    for(k=1;k<=n;k++){
        cin>>qt>>s;
        g2=100;
    for(i=1;i<=qt;i++){
        cin>>g[i];
        dif=abs(s-g[i]);
        if(dif<g2){
            win=i;
            g2=dif;
        }
    }
    cout<<win<<endl;  
    
}
}
