#include <bits/stdc++.h>
using namespace std;
const int Mod = 1e9 + 7;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }
        int m = Mod;
        for (int i = 0; i < n - 1; i++)
        {
            int x = (a[i] / 2 + a[i + 1] / 2);
            m = min(m, x);
        }
        cout << sum - m << endl;
    }
    return 0;
}