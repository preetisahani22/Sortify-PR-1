// Find the Largest and Second Largest Element

#include <iostream>

using namespace std;

int main()
{
    int arr[] = {10, 25, 5, 40, 30};

    int n = 5;

    int largest = arr[0];
    int secondlargest = -1;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondlargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondlargest && arr[i] != largest)
        {
            secondlargest = arr[i];
        }
    }

    cout << "largest value from array is:" << largest << endl;
    cout << "Second Largest Element:" << secondlargest;

    return 0;
}