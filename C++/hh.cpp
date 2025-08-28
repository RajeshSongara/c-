#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
    for(int i=0;i<5;i++)
    {
           cout<<"||||"<<" ";
        for (int j=i;j<i;j++)
        { 
         cout<<i*20<<"%"<<" ";
            Sleep(2000);
        }
       cout<<endl;
       cout<<"....................."<<endl;

    }   
    for (int i=1;i<5;i++)
    {
        for (int j=1;j<=i;j++)
        {
            cout<<"||||||";
            Sleep(1000);
        }
        cout<<"100%"<<" ";
        
    }
    
    


    return 0;
}