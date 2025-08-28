#include <iostream>
#include <windows.h>
#include <string>
using namespace std;

int main()
{
    string st = "";
    for (int i = 0; i < 7; i++)
    {
        cout << st << "0" << endl;
        st = st + " ";
    }
    for (int i = 0; i < 8; i++)
    {
        cout << st << "0" << endl;
        st.pop_back();
    }
    return 0;
}
/*
int main()
{
int pos = 0, dir = 1, width = 5;

while (true)
{
for (int i = 0; i < pos; i++)cout<<" ";
cout << "0\n";


Sleep(100);
system("CLS");

pos += dir;
if (pos >= width) dir = -1;
if (pos <= 0) dir = 1;
}
9
return 0;
}
*/
