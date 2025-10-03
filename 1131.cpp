#include<iostream>
using namespace std;
int main(){
    int i,j,intt=0,gt=0,in,d=1,r,g=0;
    for(i=1;i<=100;i++){
        cin>>in;
        cin>>g;
        if(in>g){
            intt++;
        }
        else if(g>in){
            gt++;
        }
        else if(intt==g){
            d++;
        }
        cout<<"Novo grenal (1-sim 2-nao)"<<endl;
        cin>>r;
        if(r==1){
            continue;
        }
        else if(r==2){
            break;
        }
    }
    cout<<i<<" grenais"<<endl;
    cout<<"Inter:"<<intt<<endl;
    cout<<"Gremio:"<<gt<<endl;
    cout<<"Empates:"<<d-1<<endl;
    if(intt>g)cout<<"Inter venceu mais"<<endl;
    else if(intt<g)cout<<"Gremio venceu mais"<<endl;
    else cout<<"Não houve vencedor"<<endl;
}