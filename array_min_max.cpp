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
    const int SIZE = 5;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;

    int values[SIZE];

    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random values
    for (int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    }

    // Display the array
    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    cout << endl;

    // Initialize minimum and maximum
    int smallest = values[0];
    int largest = values[0];

    // Find the smallest and largest values
    for (int i = 1; i < SIZE; i++)
    {
        if (values[i] < smallest)
        {
            smallest = values[i];
        }

        if (values[i] > largest)
        {
            largest = values[i];
        }
    }

    // Display the results
    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}