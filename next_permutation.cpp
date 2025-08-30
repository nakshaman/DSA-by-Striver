// brute force will be
// find out every permutation sort them and
// print the next

// better approach will be using stl but only in c++
// next_permutation(A.begin(),A.end());
// return A;
// next_permutation is a method in stl c++

#include <iostream>
using namespace std;
vector<int> nextPermutation(vector<int> arr)
{
    int n = arr.size();
    int index = -1;
    for (int i = n - 2; i >= 0; i--)
    {
        if (arr[i] < arr[i + 1])
        {
            index = i;
            break;
        }
    }
    if (index == -1)
    {
        reverse(arr.begin(), arr.end());
        return arr;
    }
    for (int i = n - 1; i >= 0; i--)
    {
        if (arr[i] > arr[index])
        {
            swap(arr[i], arr[index]);
            break;
        }
    }
    reverse(arr.begin() + index + 1, arr.end());
    return arr;
}
int main()
{
    vector<int> arr = {5, 3, 4, 9, 7, 6};
    vector<int> ans = nextPermutation(arr);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}