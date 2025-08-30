// brute force approach
// TC -> 0(n2)
// SC -> 0(1)

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 6;
//     int arr[] = {7, 1, 5, 3, 6, 4};
//     int maxi = 0;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         {
//             if (arr[j] > arr[i])
//             {
//                 maxi = max(maxi, arr[j] - arr[i]);
//             }
//         }
//     }
//     cout << maxi << endl;
//     return 0;
// }

#include <iostream>
using namespace std;
int main()
{
    int n = 6;
    int arr[] = {7, 1, 5, 3, 6, 4};
    int maxProfit = 0;
    int minPrice = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        minPrice = min(minPrice, arr[i]);
        maxProfit = max(maxProfit, arr[i] - minPrice);
    }
    cout << maxProfit << endl;
    return 0;
}