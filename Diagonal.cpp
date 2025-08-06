#include <iostream>
using namespace std;

int main()
{
    int n = 0, sum1 = 0, sum2 = 0;
    cin >> n;
    int arr[n][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
            if (arr[i][j] < -100 || arr[i][j] > 100)
            {
                cin >> arr[i][j];
            }
        }
    }
    for (int x = 0; x <= n - 1; x++)
    {
        sum1 += arr[x][x];
        sum2 += arr[x][n - x - 1];
    }
    cout << abs(sum1 - sum2) << endl;
    return 0;
}