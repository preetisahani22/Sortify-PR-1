//  Count Positive, Negative

#include <iostream>

using namespace std;

int main()
{
    int arr[] = {1, 2, -3, 6, -23, -54, 6, 7, -70};

    int count1 = 0;
    int count2 = 0;

    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] < 0)
        {
            count1++;
        }
        else if (arr[i] > 0)
        {
            count2++;
        }
    }

    cout << "Count of -ve value is:" << count1 << endl;
    cout << "Count of +ve value is:" << count2;

    return 0;
}