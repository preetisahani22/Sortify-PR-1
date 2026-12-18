// Remove Duplicate Elements from Array

#include <iostream>

using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int j;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                for (int k = j; k < n; k++)
                {
                    arr[k] = arr[k + 1];
                }

                n--;
                j--;
            }
        }
    }

    cout << "Aarry Remove Duplicate Elements: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }

    return 0;
}