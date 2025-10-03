#include<iostream>
using namespace std;
int digit(int n){
    int count;
    if(n==0){
        return 1;
    }
    else{
        while(n!=0){
            n=n/10;
            count ++;
        }
    }
    return count;
}
int isprime(int y){
    if(y==0||y==1){
        return false;
    }
    else if(y==2){
        return true;
    }
    else{
        for(int i=2;i<y;i++){
            if(y%i==0){
                return false;
            }
        }
    }
    return true;
}  
int issuperprime(int z)
{
    while(z>=10)
    {
        int k=z%10;
        z/=10;
        if(!isprime(k)){
            return false;
        }
    }
    if(z==2||z==3||z==7||z==5)return true;
    else return false;
} 


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long int x;
    while(cin>>x){
        if(isprime(x)!=true){
            cout<<"Nada"<<endl;
        }
        else{
            if(issuperprime(x))cout<<"Super\n";
            else cout<<"Primo"<<endl;
        }
    }
}