// TC -> 0(n2)
// SC -> 0()
// #include <iostream>
// using namespace std;
// bool linearSearch(vector<int> arr, int num)
// {
//     for (int i = 0; i < arr.size(); i++)
//     {
//         if (arr[i] == num)
//         {
//             return true;
//         }
//     }
//     return false;
// }
// int sequence(vector<int> arr)
// {
//     int n = arr.size();
//     int maxi = 1;

//     for (int i = 0; i < n; i++)
//     {
//         int x = arr[i];
//         int count = 1;
//         while (linearSearch(arr, x + 1) == true)
//         {
//             x += 1;
//             count += 1;
//         }
//         maxi = max(maxi, count);
//     }
//     return maxi;
// }
// int main()
// {
//     vector<int> arr = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
//     int ans = sequence(arr);
//     cout << endl;
//     cout << ans << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int longestSequence(vector<int> arr)
// {
//     if (arr.size() == 0)
//         return 0;
//     sort(arr.begin(), arr.end());
//     int count = 0;
//     int maximum = 1;
//     int lastSmaller = INT_MIN;
//     for (int i = 0; i < arr.size(); i++)
//     {
//         if (arr[i] - 1 == lastSmaller)
//         {
//             count++;
//             lastSmaller = arr[i];
//         }
//         else if (arr[i] == lastSmaller)
//         {
//             continue;
//         }
//         else if (arr[i] != lastSmaller)
//         {
//             count = 1;
//             lastSmaller = arr[i];
//         }
//         maximum = max(count, maximum);
//     }
//     return maximum;
// }
// int main()
// {
//     vector<int> arr = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
//     int ans = longestSequence(arr);
//     cout << ans << endl;
//     return 0;
// }

// TC -> 0(nlogn)
// SC -> 0(1)

#include <iostream>
#include <unordered_set>
using namespace std;

int longestSequence(vector<int> arr)
{
    if (arr.size() == 0)
        return 0;
    int longest = 1;
    unordered_set<int> s;
    for (int i = 0; i < arr.size(); i++)
    {
        s.insert(arr[i]);
    }
    for (auto it : s)
    {
        if (s.find(it - 1) == s.end())
        {
            int count = 1;
            int x = it;
            while (s.find(x + 1) != s.end())
            {
                x = x + 1;
                count++;
            }
            longest = max(longest, count);
        }
    }
    return longest;
}
int main()
{
    vector<int> arr = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
    int ans = longestSequence(arr);
    cout << ans << endl;
    return 0;
}

// TC -> 0(2n) -> 0(n)
// SC -> 0(n)