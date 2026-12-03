#include <bits/stdc++.h>
using namespace std;
int t[100005];
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while (T --)
    {
        long long a, b;
        cin >> a >> b;
        if (a < b) swap(a, b);
        if (a == b)
        {
            cout << a << endl;
            continue ;
        }
        int cnt = 0;
        for (int i = 1; i * i <= (a - b); i++)
        {
            if ((a - b) % i == 0)
            {
                t[++cnt] = i;
            }
        }
        long long minn = a * b / __gcd(a, b);
        for (int i = 1; i <= cnt; i++)
        {
            long long im = 1ll * ceil(1.0 * b / t[i]) * t[i] - b;
            minn = min(minn, (a + im) * (b + im) / __gcd(im + b, a + im));
            im = 1ll * ceil(1.0 * b / ((a - b) / t[i])) * ((a - b) / t[i]) - b;
            minn = min(minn, (a + im) * (b + im) / __gcd(im + b, a + im));
        }
        cout << minn << endl;
    }
    return 0;
}
