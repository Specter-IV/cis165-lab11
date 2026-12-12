
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int SIZE = 9;

int main()
{
    int numbers[SIZE];

    srand(static_cast<unsigned int>(time(0)));

    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % 100 + 1;
    }

    cout << "Original array: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    for (int i = 0; i < SIZE / 2; i++)
    {
        int right = SIZE - 1 - i;

        int temp = numbers[i];
        numbers[i] = numbers[right];
        numbers[right] = temp;
    }

    cout << "Reversed array: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    return 0;
}
