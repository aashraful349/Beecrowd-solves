#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    float a,b;
    double c,d;
    cin>>a;
    cin>>b;
    cin>>c;
    cin>>d;
    cout<<fixed<<setprecision(6)<<"A = "<<a<<", B = "<<b<<endl;
    cout<<fixed<<setprecision(6)<<"C = "<<c<<", D = "<<d<<endl;
    cout<<fixed<<setprecision(1)<<"A = "<<a<<", B = "<<b<<endl;
    cout<<fixed<<setprecision(1)<<"C = "<<c<<", D = "<<d<<endl;
    cout<<fixed<<setprecision(2)<<"A = "<<a<<", B = "<<b<<endl;
    cout<<fixed<<setprecision(2)<<"C = "<<c<<", D = "<<d<<endl;
    cout<<fixed<<setprecision(3)<<"A = "<<a<<", B = "<<b<<endl;
    cout<<fixed<<setprecision(3)<<"C = "<<c<<", D = "<<d<<endl;
    cout<<setiosflags(ios::uppercase)<<fixed<<setprecision(3)<<scientific<<"A = "<<a<<", B = "<<b<<endl;
    cout<<setiosflags(ios::uppercase)<<fixed<<setprecision(3)<<scientific<<"C = "<<c<<", D = "<<d<<endl;
    cout<<fixed<<setprecision(0)<<"A = "<<a<<", B = "<<b<<endl;
    cout<<fixed<<setprecision(0)<<"C = "<<c<<", D = "<<d<<endl;
}