#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        long long s;
        cin >> n >> s;
        vector<long long> d(n), a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> d[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        long long f = 0;
        bool ok = true;
        for (int i = 0; i < n; i++)
        {
            long long x = 0;
            if (a[i] > d[i])
            {
                x = (a[i] - d[i] + 1) / 2;
            }
            f = max(f, x);
            if (f > d[i])
            {
                ok = false;
                break;
            }
        }
        if (!ok || f > s)
            cout << -1 << endl;
        else
            cout << s + 4 * f << endl;
    }
    return 0;
}