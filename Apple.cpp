#include <iostream>
using namespace std;

int main()
{
    int s = 0, t = 0, a = 0, b = 0, m = 0, n = 0, dis1 = 0, dis2 = 0, num1 = 0, num2 = 0;
    cin >> s >> t;
    cin >> a >> b;
    cin >> m >> n;
    while (s < 0 || s > 100000 || t < 0 || t > 100000 || a < 0 || a > 100000 || b < 0 || b > 100000 || m < 1 || m > 100000 || n < 1 || n > 100000)
    {
        cin >> s >> t;
        cin >> a >> b;
        cin >> m >> n;
    }
    if (s > t || a > b || s < a || t > b)
    {
        cin >> s >> t;
        cin >> a >> b;
    }
    int arr1[m];
    int arr2[n];
    for (int i = 0; i < m; i++)
    {
        cin >> arr1[i];
        if (arr1[i] < -100000 || arr1[i] > 100000)
        {
            cin >> arr1[i];
        }

        dis1 = a + arr1[i];
        if (dis1 >= s && dis1 <= t)
        {
            num1++;
        }
    }
    for (int y = 0; y < n; y++)
    {
        cin >> arr2[y];
        if (arr2[y] < -100000 || arr2[y] > 100000)
        {
            cin >> arr2[y];
        }
        dis2 = b + arr2[y];
        if (dis2 >= s && dis2 <= t)
        {
            num2++;
        }
    }
    cout << num1 << endl;
    cout << num2 << endl;
}