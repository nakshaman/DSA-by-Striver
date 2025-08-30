// in case of last occurance you can start iterating from the back
// and in case of all occurance you can store it in some list.
#include <iostream>
using namespace std;
int linearSearch(int arr[], int n, int x)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == x)
        {
            return i + 1;
        }
    }
    return -1;
}
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int x;
    cin >> x;
    int result = linearSearch(arr, n, x);
    cout << result << endl;
    return 0;
}