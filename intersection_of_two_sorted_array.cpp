// brute force approach

// #include <iostream>
// using namespace std;
// int main()
// {
//     int a[5] = {1, 2, 2, 3, 4};
//     int b[5] = {2, 2, 3, 5};
//     int n1 = 5;
//     int n2 = 5;

//     int v[5] = {0};
//     vector<int> ans;
//     for (int i = 0; i < n1; i++)
//     {
//         for (int j = 0; j < n2; j++)
//         {
//             if (a[i] == b[j] && v[j] == 0)
//             {
//                 ans.push_back(a[i]);
//                 v[j] = 1;
//                 break;
//             }
//             else if (a[i] < b[j])
//             {
//                 break;
//             }
//             // TC -> 0(n1*N2)
//             // SC-> 0(n2)
//         }
//     }
//     for (int i = 0; i < ans.size(); i++)
//     {
//         cout << ans[i] << " ";
//     }
//     return 0;
// }

#include <iostream>
using namespace std;
int main()
{
    int a[5] = {1, 2, 2, 3, 4};
    int b[5] = {2, 2, 3, 5};
    int n1 = 5;
    int n2 = 5;
    int i = 0;
    int j = 0;
    vector<int> ans;
    while (i < n1 && j < n2)
    {
        if (a[i] < b[j])
        {
            i++;
        }
        else if (a[i] > b[j])
        {
            j++;
        }
        else
        {
            ans.push_back(a[i]);
            i++;
            j++;
        }
    }
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
    return 0;
}