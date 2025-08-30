// brute force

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
//     int d;
//     cin >> d;
//     d = d % n;
//     int temp[d];
//     for (int i = 0; i < d; i++)
//     {
//         temp[i] = arr[i];
//     }
//     for (int i = d; i < n; i++)
//     {
//         arr[i - d] = arr[i];
//     }
//     // int j = 0; or we can use (n-d+i) i=0,1,2..
//     for (int i = n - d; i < n; i++)
//     {
//         arr[i] = temp[i - (n - d)];
//         // j++;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

// optimal approach -->

#include <iostream>
using namespace std;
void reverse(int arr[], int start, int end)
{
    while (start <= end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int d;
    cin >> d;
    d = d % n;

    reverse(arr, 0, d - 1);
    reverse(arr, d, n - 1);
    reverse(arr, 0, n - 1);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
// time complexity will 0(2n)
// but the space complexity will be 0(1) becuase we are not using any extra
// space but in case of given array. yes we are using that