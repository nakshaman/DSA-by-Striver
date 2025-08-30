// brute force approach

// #include <iostream>
// #include <algorithm>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     sort(arr, arr + n);
//     int largest = arr[n - 1];
//     int secondLargest = -1;
//     for (int i = n - 2; i >= 0; i--)
//     {
//         if (arr[i] != largest)
//         {
//             secondLargest = arr[i];
//             break;
//         }
//     }
//     cout << secondLargest << endl;
// }

// better approach

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     int largest = arr[0];
//     // int secondLargest = -1;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > largest)
//         {
//             largest = arr[i];
//         }
//     }
//     int secondLargest = -1;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > secondLargest && arr[i] != largest)
//         {
//             secondLargest = arr[i];
//         }
//     }
//     cout << secondLargest << endl;
// }

// optimized approach

#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int largest = arr[0];
    int secondLargest = INT_MIN;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] < largest && arr[i] > secondLargest)
        {
            secondLargest = arr[i];
        }
    }
    cout << secondLargest << endl;
    return 0;
}