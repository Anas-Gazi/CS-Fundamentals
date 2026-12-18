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
        vector<int> freq(n + 1, 0);

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            freq[x]++;
        }
        int a = 0, o = 0, g = 0;
        for (int i = 1; i <= n; i++)
        {
            if (freq[i] >= 2)
            {
                a += freq[i];
                g++;
            }
            else if (freq[i] == 1)
                o++;
        }
        if (o >= 2)
        {
            a += 2;
        }
        else if (o == 1)
        {
            if (g >= 1)
            {
                a += 1;
            }
        }
        cout << a << endl;
    }
    return 0;
}