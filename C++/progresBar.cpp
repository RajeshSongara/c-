#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    const int totalSteps = 5;
    const int progressPerStep = 4; // Har step mein 4 bars

    for (int i = 1; i <= totalSteps; i++)
    {
        // Progress bar print karna
        for (int j = 1; j <= i * progressPerStep; j++)
        {
            cout << "|";
        }

        // Percentage print karna
        cout << " " << i * 10 << "%";

        // Cursor ko line ke shuruat mein le aane ke liye
        cout << "\r";

        // Output ko turant screen par dikhane ke liye
        cout.flush();

        Sleep(500);  // Delay
    }

    cout << endl; // Last mein ek newline dena
    return 0;
}
