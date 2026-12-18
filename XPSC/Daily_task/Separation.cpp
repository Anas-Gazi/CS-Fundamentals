#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n, x;
        cin >> n >> x;

        int less = 0, greater = 0, equal = 0;

        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;

            if (a < x)
                less++;
            else if (a > x)
                greater++;
            else
                equal++;
        }

        if (less > 0 && greater > 0 && equal == 0)
            cout << "No" << endl;
        else
            cout << "Yes" << endl;
    }

    return 0;
}