#include <iostream>
using namespace std;
int main()
{
    int n,x=1;
    cout<<"enter the number of rows "<<endl;
    cin>>n;
    for (int i=0;i<n-1;i++)
    {   
        for(int z=0;z<=i;z++)
        {  
             cout<<x;
             x++;
        }
        cout<<endl;
        
    }
    return 0;
}