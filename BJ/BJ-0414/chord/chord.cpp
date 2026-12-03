#include <bits/stdc++.h>
using namespace std;
int c, t;
double a, b;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        int d = abs(a - b);
        int flag = 0;
        long long sum = a * b;
        if (c >= 16 && c <= 18)
        {
            if (min(a, b) <= d) cout << d * 2 << endl;
            else cout << sum << endl;
            continue;
        }
        for (int i = 0; i <= d; i++)
        {
            if (double(max(a, b) / min(a, b)) == int(max(a, b) / min(a, b)))
            {
                flag = 1;
                break;
            }
            a++, b++;
        }
        if (flag == 1) cout << max(a, b) << endl;
        else cout << sum << endl;
    }
    return 0;
}
