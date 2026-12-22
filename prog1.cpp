// Remove Duplicate Elements from Array

#include<iostream>

using namespace std;

int main()
{

    int n;

    cout<<"Enter the size of the Array: ";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements in the array: ";

    for(int i = 0 ; i<n ; i++){
        cin >> arr[i];
    }

    int newSize = n;

    for(int i = 0 ; i< newSize; i++)
    {
        for(int j = i+1 ; j < newSize ; j++)
        {
            if(arr[i] == arr[j])
            {

                for(int k = j ; k<newSize - 1;k++)
                {
                    arr[k] = arr[k + 1];
                }
                newSize--;
                j--;
            }
        }
    }

    cout << "Array after removing duplicates: ";

    for(int i = 0; i <newSize; i++)
    {
        cout <<arr[i]<<" ";
    }
    cout << endl;

    return 0;
}