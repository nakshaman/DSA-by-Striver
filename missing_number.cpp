// brute force

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 5;
//     int arr[] = {1, 2, 4, 5};
//     for (int j = 1; j <= n; j++)
//     {
//         int flag = 0;
//         for (int i = 0; i < n; i++)
//         {
//             if (j == arr[i])
//             {
//                 flag = 1;
//                 break;
//             }
//         }
//         if (flag == 0)
//         {
//             cout << "Missing number is " << j << endl;
//         }
//     }
//     return 0;
// }
// TC -> 0(n2)
// SC-> 0(1)

// better approach

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 5;
//     int arr[] = {1, 2, 4, 5};
//     vector<int> v(n + 1, 0);
//     for (int i = 0; i < n - 1; i++)
//     {
//         v[arr[i]] = 1;
//     }
//     for (int i = 1; i < v.size(); i++)
//     {
//         if (v[i] == 0)
//         {
//             cout << "Missing number is " << i << endl;
//             break;
//         }
//     }
//     return 0;
// }

// optimal 1

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n = 5;
//     int arr[] = {1, 2, 4, 5};
//     int result = (n * (n + 1)) / 2;
//     int sum = 0;
//     for (int i = 0; i < n - 1; i++)
//     {
//         sum += arr[i];
//     }
//     cout << result - sum << endl;
//     return 0;
// }
// TC-> 0(n)
// SC->0(1)

// optimal 2

#include <iostream>
using namespace std;
int main()
{
    int n = 5;
    int arr[] = {1, 2, 4, 5};
    int xor1 = 0;
    int xor2 = 0;
    // for (int i = 1; i <= n; i++)
    // {
    //     xor1 = xor1 ^ i;
    // }
    for (int i = 0; i < n - 1; i++)
    {
        xor1 = xor1 ^ (i + 1);
        xor2 = xor2 ^ arr[i];
    }
    xor1 = xor1 ^ n;
    cout << (xor1 ^ xor2) << endl;
    return 0;
}
// tc -> 0(n)
// sc ->0(1)