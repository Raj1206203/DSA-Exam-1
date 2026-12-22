// Sort in Ascending and Descending order

#include <iostream>

using namespace std;
int main()
{

    int n;

    cout << "Enter the size of the Array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements in the array: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Ascending order
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }

    cout << "Array in Ascending order:";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Descending order

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }

    cout << "Array in descending order:";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}