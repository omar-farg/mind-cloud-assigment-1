#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n = 0;
    double vol = 0, pi = 0, sum = 0;
    cin >> n;
    while (n < 1 || n > 100)
    {
        cin >> n;
    }
    for (int i = 0; i < n; i++)
    {
        cin >> pi;
        while (pi < 0 || pi > 100)
        {
            cin >> pi;
        }
        sum += pi / 100;
    }
    vol = (sum / n) * 100;
    cout << fixed << setprecision(12) << vol << endl;
    return 0;
}