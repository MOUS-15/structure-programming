#include <iostream>
using namespace std;
int main()
{
    int n,x=1;
    cout<<"enter the last number to print from 1 to last number in series "<<endl;
    cin>>n;
    for (int i=0;i<n;i++)
    {   
        for(int z=0;z<=i;z++)
        {  
             cout<<x;
             x++;
        }
        cout<<endl;
        x=1;
        
    }
    return 0;
}