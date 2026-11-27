#include <iostream>
using namespace std;
int main()
{
    int n,digit,reverse_number=0,sum_digit=0;
    cout<<"enter number to reverse and calculate sum of its digits  "<<endl;
    cin>>n;
    int original_number=n;
    while(n!=0)
    {
        // we use n%10 to take last digit
        digit=n%10;
        // sum of digits
        sum_digit+=digit;
        // we use rev*10+digit to shift number
        reverse_number= reverse_number * 10 + digit;
        // we use n /10 to remove last digit 
        n/=10;
    }
    cout<<"the number before reverse is "<<original_number<<endl;
    cout<<"the number before reverse is "<<reverse_number<<endl;
    cout<<"the sumation of digits are "<<sum_digit<<endl;
    return 0;
}