#include <iostream>
using namespace std;
int main()
{
    int n = 6;
    int arr[] = {2, 3, 5, -2, 7, -4};
    int sum = 0, maxi = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            sum += arr[j];
            maxi = max(sum, maxi);
        }
    }
    cout << maxi << endl;
    return 0;
}
// TC -> 0(n2)
// SC -> 0(1)