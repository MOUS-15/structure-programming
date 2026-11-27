#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number rows of the series "<<endl;
    cin>>n;
    for(int x=1;x<=n;x++)
    {
        cout<<string(x,'*')<<endl;
    }
    return 0;
}