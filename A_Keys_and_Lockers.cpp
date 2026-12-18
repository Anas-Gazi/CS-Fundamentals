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
        int ans = 1e9;
        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;
            if (a % 3 != 2)
            {
                ans = min(ans, a);
            }
        }
        if (ans == 1e9)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << ans << endl;
        }
    }
    return 0;
}