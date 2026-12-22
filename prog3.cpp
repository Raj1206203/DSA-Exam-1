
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

    // Ascending Order

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];

                arr[j] = arr[j + 1];

                arr[j + 1] = temp;
            }
        }
    }

    cout << "\nArray in Ascending Order: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    // Descending Order

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                int temp = arr[j];

                arr[j] = arr[j + 1];

                arr[j + 1] = temp;
            }
        }
    }

    cout << "\nArray in Descending Order: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
