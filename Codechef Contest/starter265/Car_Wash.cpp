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
        long long n, m;
        int k;
        cin >> n >> m >> k;
        vector<pair<long long, long long>> a(k);
        for (int i = 0; i < k; i++)
        {
            cin >> a[i].first >> a[i].second;
        }
        sort(a.begin(), a.end());
        vector<long long> t;
        for (int i = 0; i < k; i++)
        {
            long long y = a[i].second;
            auto it = upper_bound(t.begin(), t.end(), y);
            if (it == t.end())
            {
                t.push_back(y);
            }
            else
            {
                *it = y;
            }
        }
        cout << n + m - 1 + (long long)t.size() << endl;
    }
    return 0;
}