#include <iostream>
#include <vector>
using namespace std;

void markRow(vector<vector<int>> &arr, int i)
{
    for (int j = 0; j < arr[i].size(); j++)
    {
        if (arr[i][j] != 0)
        {
            arr[i][j] = INT_MIN; // use safe marker
        }
    }
}

void markColumn(vector<vector<int>> &arr, int j)
{
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i][j] != 0)
        {
            arr[i][j] = INT_MIN;
        }
    }
}

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
        }
    }

    // marking phase
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] == 0)
            {
                markRow(arr, i);
                markColumn(arr, j);
            }
        }
    }

    // convert markers to 0
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] == INT_MIN)
            {
                arr[i][j] = 0;
            }
        }
    }

    // print matrix
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
