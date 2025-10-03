#include<iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int a;
    char hexa[30];
    cin >> a;
    sprintf(hexa, "%X", a); //convert number to hex
    cout << hexa<<endl;
}