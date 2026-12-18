// Sort in Ascending & Descending Order

#include <iostream>

using namespace std;

int main()
{
    int arr[] = {50, 20, 40, 10, 30};

    int n = 5;
    int temp;

    // Ascending

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    cout << "Ascending Order: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }

    // Descending

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] < arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    cout << "Descending Order: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }

    return 0;
}