#include <iostream>
using namespace std;
int main()
{
    int n,result_fact=1,result_sum=0;
    cout<<"enter the number to calcualte the factorial and sumation of it "<<endl;
    cin>>n;
    for (int x=1;x<=n;x++)
    {
        result_fact*=x;
        result_sum+=x;
    }
    cout<<"the factorial of number "<< n <<" is " <<result_fact<<endl;
    cout<<"the sum  of numbers from 0 to  "<< n <<" is " <<result_sum<<endl;
    return 0;
}
