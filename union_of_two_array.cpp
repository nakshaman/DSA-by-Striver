// brute force approach

// #include <iostream>
// #include <set>
// using namespace std;

// int main()
// {
//     int n = 7;
//     int a[7] = {1, 2, 2, 3, 5, 5, 5};
//     int b[7] = {4, 4, 3, 5, 7, 9, 10};
//     set<int> s;
//     for (int j = 0; j < n; j++)
//     {
//         s.insert(a[j]);
//     }
//     for (int j = 0; j < n; j++)
//     {
//         s.insert(b[j]);
//     }
//     vector<int> result;
//     for (auto it : s)
//     {
//         result.push_back(it);
//     }
//     for (int j = 0; j < result.size(); j++)
//     {
//         cout << result[j] << " ";
//     }
// }

// optimal approach

#include <iostream>
using namespace std;

int main()
{
    int n = 7;
    int m = 7;
    int a[7] = {1, 2, 2, 3, 5, 5, 5};
    int b[7] = {4, 4, 3, 5, 7, 9, 10};
    int i = 0;
    int j = 0;
    vector<int> unionArray;
    while (i < n && j < m)
    {
        if (a[i] <= b[j])
        {
            if (unionArray.size() == 0 || unionArray.back() != a[i])
            {
                unionArray.push_back(a[i]);
            }
            i++;
        }
        else
        {
            if (unionArray.size() == 0 || unionArray.back() != b[j])
            {
                unionArray.push_back(b[j]);
            }
            j++;
        }
    }
    while (j < m)
    {
        if (unionArray.size() == 0 || unionArray.back() != b[j])
        {
            unionArray.push_back(b[j]);
        }
        j++;
    }
    while (i < n)
    {
        if (unionArray.size() == 0 || unionArray.back() != a[i])
        {
            unionArray.push_back(a[i]);
        }
        i++;
    }
    for (int i = 0; i < unionArray.size(); i++)
    {
        cout << unionArray[i] << " ";
    }
}