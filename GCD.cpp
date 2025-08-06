#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t = 0, n = 0, gcd = 0;
    vector<int> result;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        cin >> n;
        gcd = n / 2;
        result.push_back(gcd);
    }
    for (int ans : result)
    {
        cout << ans << endl;
    }
}