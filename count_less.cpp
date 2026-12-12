/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 10;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;

    int values[SIZE];

    
    srand(static_cast<unsigned int>(time(0)));


    for (int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    }

   
    int target;
    cout << "Enter an integer target: ";
    cin >> target;

   
    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    cout << endl;

   
    int count = 0;

    for (int i = 0; i < SIZE; i++)
    {
        if (values[i] < target)
        {
            count++;
        }
    }
    
    cout << "Target: " << target << endl;
    cout << "Values below target: " << count << endl;

    return 0;
}
