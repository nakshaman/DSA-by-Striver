// TC -> 0(n2)
// SC -> 0(n) in ordeer to return the answer

// #include <iostream>
// using namespace std;
// vector<int> leaders(vector<int> arr)
// {
//     int n = arr.size();
//     vector<int> ans;
//     for (int i = 0; i < n; i++)
//     {
//         int result = 0;
//         for (int j = i + 1; j < n; j++)
//         {
//             if (arr[i] < arr[j])
//             {
//                 result = 1;
//                 break;
//             }
//         }
//         if (result == 0)
//         {
//             ans.push_back(arr[i]);
//         }
//     }
//     return ans;
// }
// int main()
// {
//     vector<int> arr = {5, 3, 4, 9, 7, 6};
//     vector<int> ans = leaders(arr);
//     for (int i = 0; i < ans.size(); i++)
//     {
//         cout << ans[i] << " ";
//     }
//     return 0;
// }

#include <iostream>
using namespace std;
vector<int> leaders(vector<int> arr)
{
    vector<int> ans;
    int n = arr.size();
    int maxi = INT_MIN;
    bool leader = true;
    for (int i = n - 1; i >= 0; i--)
    {
        if (arr[i] >= maxi)
        {
            ans.push_back(arr[i]);
            maxi = arr[i];
        }
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
int main()
{
    vector<int> arr = {-3, 4, 5, 1, -4, -5};
    vector<int> ans = leaders(arr);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
    return 0;
}
// TC -> 0(n)
// SC -> 0(n)