// Brute force approach

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 8;
//     int arr[] = {-2, -3, 4, -1, -2, 1, 5, -3};
//     int first=0;
//     int last=0;
//     int maxi = 0;
//     for (int i = 0; i < n; i++)
//     {
//         int sum = 0;
//         for (int j = i; j < n; j++)
//         {
//             sum += arr[j];
//             maxi = max(sum, maxi);
//         }
//     }
//     cout << maxi << endl;
//     return 0;
// }
// TC -> 0(n2)
// SC -> 0(1)

#include <iostream>
using namespace std;
int main()
{
    int n = 8;
    int arr[] = {-2, -3, 4, -1, -2, 1, 5, -3};
    int maxi = INT_MIN;
    int sum = 0;
    int ansStart = -1;
    int ansEnd = -1;
    int start = 0;
    for (int i = 0; i < n; i++)
    {
        if (sum == 0)
        {
            start = i;
        }
        sum += arr[i];

        if (sum > maxi)
        {
            maxi = sum;
            ansStart = start;
            ansEnd = i;
        }
        if (sum < 0)
        {
            sum = 0;
        }
    }
    cout << maxi << endl;
    cout << ansStart << " " << ansEnd << endl;
    return 0;
}