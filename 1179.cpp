#include<iostream>
using namespace std;
int main(){
    int n1[5],n2[5],i,j,k,l,m;
    i=0;
    j=0;
    for(l=0;l<15;l++){
        cin>>k;
        if(k%2==0){
            n1[i]=k;
            i++;
        }
        else{
            n2[j]=k;
            j++;
        }
        if(i==5){
            m=0;
            while(m!=5){
                cout<<"par["<<m<<"] = "<<n1[m]<<endl;
                m++;
            }
            i=0;
        }
        if(j==5){
            m=0;
            while(m!=5){
                cout<<"impar["<<m<<"] = "<<n2[m]<<endl;
                m++;
            }
            j=0;
        }
        if(l==14){
            m=0;
            while(m<j){
                cout<<"impar["<<m<<"] = "<<n2[m]<<endl;
                m++;
            }
            m=0;
            while(m<i){
                cout<<"par["<<m<<"] = "<<n1[m]<<endl;
                m++;
            }
        }

    }
    
}