#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
using namespace std;
int main()
{   string name1,name2,last1,last2;
    cout<<"enter the full name of the first person "<<endl;
    getline(cin,name1);
    cout<<"enter the full name of the second person "<<endl;
    getline(cin,name2);
    stringstream ss(name1);
    ss>>last1;
    ss>>last1;

    stringstream aa(name2);
    aa>>last2;
    aa>>last2;
    if (last1==last2) cout<<" the two persons are brothers "<<endl;
    else cout<<" the two persons are not brothers "<<endl;
    return 0;
}