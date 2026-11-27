#include <iostream>
#include <cmath>
using namespace std; 

int main()
{
    int n,s1,s2,sum;
    sum=s1=s2=0;
    cout<<"enter a number "<<endl;
    cin>>n;

    //int sum = (pow((n*(n+1)/2),2))+(5*(n*(n+1)*(2*n+1)))/6+ 4*(n*(n+1))+4*n;
   // cout<<"sum of series is "<<sum/2<<endl;


   //another sloution 


   for (int x=1;x<=n;x++)
   {
    s1=x+2;
    for(int y=1;y<=s1-1;y++)
    {
        s2+=y;
    }
    sum+=(s1*s2);
    s2=0;
   }
    cout<<"sum of series is "<<sum<<endl;
  
    return 0;
}