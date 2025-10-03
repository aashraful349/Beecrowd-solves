#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    while(true){
    double f[2],s;
    int x,i,z=0;
    while(true){
        cin>>s;
        if(s<0||s>10){
            cout<<"nota invalida"<<endl;
            continue;
        }
        else{
            z=z+1;
            if(z==1){
                f[0]=s;
                continue;
            }
            else if(z==2)f[1]=s;
            }
       if(z==2)break;
    
    }
    cout<<fixed<<setprecision(2)<<"media = "<<(f[0]+f[1])/2<<endl;
    cin>>x;
    cout<<"novo calculo (1-sim 2-nao)"<<endl;
    while(x>2||x<1){
        cout<<"novo calculo (1-sim 2-nao)"<<endl;
        cin>>x;
    }
     if(x==2)break;
    else if(x==1)continue;
}
}
