
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    double a, b;
    cin >> a >> b;

    if (b >= 2 * a)
    {
        cout << -1 << endl;
        return 0;
    }

    double sum = 0;
    double x = a;
    int cnt = 0;

    while (sum < b)
    {
        sum += x;
        x /= 2;
        cnt++;
    }

    if (sum >= b)
        cout << cnt << endl;

    return 0;
}
// https://atcoder.jp/contests/abc487/tasks/abc487_b