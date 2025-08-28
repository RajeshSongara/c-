#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

/*
    srand(time(0));
    while (true)
    {
        for (int i = 0; i < 6; i++)
        {
            int a = rand() % 6+1;
            cout << "Enter the numer=: ";
            int b;
            cin >> b;
            if (a == 6 && b == 6)
            {
                cout <<" You win! .." << endl;
                break;
            }
            else
            {
                cout << "You fail.. " << a << ". Try again.\n";
                break;
            }
        }
    }
    return 0;
    */
/*
    for (int i = 0; i < 5; i++)
    {
        srand(time(0));
        cout << "Random Number = " << rand() % 101 << "\n";
    }

    return 0;
}
    */

#include <iostream>
// #include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));
    int a[101];

    for (int i = 0; i < 5; i++)
    {
        int num = rand();
        a[i] = num;
        cout << "Random Number = " << a[i] << "\n";
    }

    return 0;
}
