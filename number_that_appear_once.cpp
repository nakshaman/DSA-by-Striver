// brute force

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 7;
//     int xore = 0;
//     int arr[] = {1, 1, 2, 3, 3, 4, 4};
//     for (int i = 0; i < n; i++)
//     {
//         int count = 0;
//         for (int j = 0; j < n; j++)
//         {
//             if (arr[i] == arr[j])
//             {
//                 count++;
//                 if (count == 2)
//                 {
//                     break;
//                 }
//             }
//         }
//         if (count == 1)
//         {
//             cout << arr[i] << endl;
//             break;
//         }
//     }
//     return 0;
// }
// TC-> 0(n2)
// SC-> 0(1)

// better

#include <iostream>
using namespace std;
int main()
{
    int n = 7;
    int xore = 0;
    int arr[] = {1, 1, 2, 3, 3, 4, 4};
    int maxi = 0;
    for (int i = 0; i < n; i++)
    {
        maxi = max(maxi, arr[i]);
    }
    vector<int> v(maxi + 1, 0);
    for (int i = 0; i < n; i++)
    {
        v[arr[i]] += 1;
    }
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] == 1)
        {
            cout << i << endl;
        }
    }
    return 0;
}
// TC -> 0(3n) which is 0(n) because we remove constants
// SC -> 0(n) because of the extra vector we are using
//            to solve the question

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 7;
//     int xore = 0;
//     int arr[] = {1, 1, 2, 3, 3, 4, 4};
//     for (int i = 0; i < n; i++)
//     {
//         xore = xore ^ arr[i];
//     }
//     cout << xore << endl;
//     return 0;
// }

// TC-> 0(n)
// SC-> 0(1)