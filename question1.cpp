#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number rows of the rectangular "<<endl;
    cin>>n;
    for(int x=0;x<n;x++)
    {
        cout<<string(n,'*')<<endl;
    }
    return 0;
}