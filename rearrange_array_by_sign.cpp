// brute force
// TC -> 0(2n)
// SC -> 0(n)
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 6;
//     int arr[] = {3, 1, -2, -5, 2, -4};
//     vector<int> pos, neg;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > 0)
//         {
//             pos.push_back(arr[i]);
//         }
//         else
//         {
//             neg.push_back(arr[i]);
//         }
//     }
//     for (int i = 0; i < n / 2; i++)
//     {
//         arr[2 * i] = pos[i];
//         arr[2 * i + 1] = neg[i];
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 6;
//     int arr[] = {3, 1, -2, -5, 2, -4};
//     int pos = 0;
//     int neg = 1;
//     vector<int> ans(n);

//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > 0)
//         {
//             ans[pos] = arr[i];
//             pos += 2;
//         }
//         else
//         {
//             ans[neg] = arr[i];
//             neg += 2;
//         }
//     }
//     for (int i = 0; i < ans.size(); i++)
//     {
//         cout << ans[i] << " ";
//     }
//     return 0;
// }
// TC -> 0(n)
// SC -> 0(n)

// Subsequent answer

#include <iostream>
using namespace std;
int main()
{
    int n = 6;
    int arr[] = {3, 1, -2, -5, 2, -4};
    vector<int> pos, neg;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            pos.push_back(arr[i]);
        }
        else
        {
            neg.push_back(arr[i]);
        }
    }
    int size = pos.size() > neg.size() ? pos.size() : neg.size();

    return 0;
}