#include <iostream>
using namespace std;

int main()
{
    int arr[] = {4, 5, 6, 7, 10, 1, 2};
    int target = 1;
    int n = 7;

    int low = 0, high = n - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target)
        {
            cout << "Found at index: " << mid << endl;
            return 0;
        }

        // Left half is sorted
        if (arr[low] <= arr[mid])
        {
            if (arr[low] <= target && target < arr[mid])
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        // Right half is sorted
        else
        {
            if (arr[mid] < target && target <= arr[high])
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
    }

    cout << "Not found" << endl;
    return 0;
}