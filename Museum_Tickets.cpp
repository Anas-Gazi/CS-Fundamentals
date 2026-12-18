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
        int mn = 1e9;
        int total = 0;
        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;
            mn = min(mn, a);
            total += mn;
        }
        cout << total << endl;
    }
    return 0;
}
