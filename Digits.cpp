#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int k2 = 0, k3 = 0, k5 = 0, k6 = 0, num1 = 256, num2 = 32, sum = 0;
    cin >> k2 >> k3 >> k5 >> k6;
    int i2 = 0, i3 = 0, i5 = 0, i6 = 0;
    if (k2 <= 0 || k6 >= 5 * pow(10, 6) || k3 < 0 || k5 < 0)
    {
        cin >> k2 >> k3 >> k5 >> k6;
    }
    while (i2 < k2 && i5 < k5 && i6 < k6)
    {
        sum += num1;
        i2++;
        i5++;
        i6++;
    }
    while (i2 < k2 && i3 < k3)
    {
        sum += num2;
        i2++;
        i3++;
    }

    cout << sum << endl;
    return 0;
}