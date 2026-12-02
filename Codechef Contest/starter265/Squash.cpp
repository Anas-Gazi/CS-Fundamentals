#include <bits/stdc++.h>
#include <string>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        int x = 1;
        for (int i = 1; i < n; i++)
        {
            if (s[i] != s[i - 1])
            {
                x++;
            }
        }
        if (k >= x)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}