// Count Postive and Negative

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

    int positivecount = 0;
    int negativecount = 0;

    for(int i = 0 ; i< n; i++)
    {
        if(arr[i]> 0)
        {
            positivecount++;
        }
        else if (arr[i] > 0){
            negativecount++;
        }
    }

    cout << "Total Positive numbers are : " << positivecount <<endl;
    cout << "Total Negative numbers are : " << negativecount <<endl;

    return 0;
}
