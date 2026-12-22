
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

    int even[n], odd[n];

    int evencount = 0;
    int oddcount = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even[evencount] = arr[i];
            evencount++;
        }
        else
        {
            odd[oddcount] = arr[i];
            oddcount++;
        }
    }

    // Even Numbers in Ascending Order

    for (int i = 0; i < evencount - 1; i++)
    {
        for (int j = 0; j < evencount - 1; j++)
        {
            if (even[j] > even[j + 1])
            {
                int temp = even[j];

                even[j] = even[j + 1];

                even[j + 1] = temp;
            }
        }
    }

    // Odd Numbers in Descending Order

    for (int i = 0; i < oddcount - 1; i++)
    {
        for (int j = 0; j < oddcount - 1; j++)
        {
            if (odd[j] < odd[j + 1])
            {
                int temp = odd[j];

                odd[j] = odd[j + 1];

                odd[j + 1] = temp;
            }
        }
    }

    // Merge and Display the Sorted Array

    cout << "\nSorted Array: ";

    for (int i = 0; i < evencount; i++)
    {
        cout << even[i] << " ";
    }

    for (int i = 0; i < oddcount; i++)
    {
        cout << odd[i] << " ";
    }

    return 0;
}
