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
        cin >> n;
        vector<int> a(n);
        int mn = 1e9;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            mn = min(mn, a[i]);
        }
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            ans += min(a[i], 2 * mn);
        }
        cout << ans << endl;
    }
    return 0;
}