// Magic sorter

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
    int evencount = 0 , oddcount = 0;

    for(int i = 0 ; i < n ; i++)
    {
        if(arr[i] % 2 == 0)
        {
            even[evencount++] = arr[i];
        }
        else
        {
            odd[oddcount++] = arr[i];
        }
    }

    //Even numbers in Acending order

    for(int i = 0; i < evencount - 1 ;i++)
    {
        for( int j = 0 ; j <evencount - i - 1 ; j++)
        {
            if(even[j] > even[j + 1])
            {
                swap (even[j] , even [j+1]);
            }
        }
    }

    // Odd numberes in descending order

    for(int i = 0 ; i < oddcount - 1 ; i++)
    {
        for(int j = 0 ; j < oddcount - i - 1 ; j++)
        {
            if(odd[j] < odd[j+1])
            {
                swap(odd[j] , odd[j+1]);
            }
        }
    }


    //  Merger

    cout << "Sorted Array :";

    for(int i = 0 ; i< evencount; i++)
    {
        cout << even[i]<<" ";
    }
    for(int i = 0 ; i < oddcount ; i++)
    {
        cout << odd[i] << " ";
    }
    return 0;
}