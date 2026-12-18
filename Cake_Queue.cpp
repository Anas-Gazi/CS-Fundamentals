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
        vector<pair<int, int>> v(n);
        for (int i = 0; i < n; i++)
        {

            int a;
            cin >> a;
            v[i] = {a, i + 1};
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < n; i++)
        {
            cout << v[i].second << (i == n - 1 ? "" : " ");
        }
        cout << endl;
    }
    return 0;
}