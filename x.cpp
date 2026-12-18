#include <bits/stdc++.h>
using namespace std;
int main()
{
    float n, k;
    cout << "Enter the last nymber : ";
    cin >> n;
    float sum = 0;
    for (int i = 1; i <= n; i++)
    {
        k = pow(1.0 / i, 2);
        sum += k;
    }
    cout << "The Sum of the series is " << sum << endl;
    return 0;
}
