
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, d;
    cin >> n >> d;

    string s;
    cin >> s;

    int cnt = 0;

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'o')
        {
            cnt++;

            for (int j = i; j < n && s[j] == 'o'; j += d)
            {
                s[j] = '.';
            }
        }
    }

    cout << cnt << endl;

    return 0;
}
