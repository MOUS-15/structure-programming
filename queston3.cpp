#include <iostream>
#include <cmath>
using namespace std;
int main()
{  float grade;
    cout<<"enter your grade "<<endl;
    cin>>grade;
    if(grade>=90) cout<<"your GPA is 4.0"<<endl;
    else if(grade<90 & grade>=80) cout<<"your GPA is 3.7"<<endl;
    else if(grade<80 & grade>=70) cout<<"your GPA is 3.2"<<endl;
    else if(grade<70 & grade>=60) cout<<"your GPA is 2.5"<<endl;
    else cout<<"your GPA is less than 2 ";
    return 0;
}