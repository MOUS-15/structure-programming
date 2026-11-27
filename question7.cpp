#include <iostream>
using namespace std;
int main()
{
    int rows;
    cout<<"enter the number  of rows to print pyramid shape "<<endl;
    cin>>rows;
    for(int x=1 ;x<=rows;x++) // outer loop to movement on rows
    {
        // inner loop to print space 
        for(int z=0;z<rows -x ;z++) cout<<" ";
        // inner loop to print star
        for (int y =0;y<x*2-1;y++) cout<<"*";
        cout<<endl;
    }
    return 0;
}