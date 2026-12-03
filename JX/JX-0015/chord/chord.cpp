#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 24;
int n;
int a[N];
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--)
    {
        int a, b;
        cin >> a >> b;
        int c = abs(a - b);
        int ans = a * b / __gcd(a, b);
        for(int i = 1; i * i <= c; i++)
        {
            if(c % i != 0) continue;
            int na = ceil(1.0 * a / i) * i, nb = ceil(1.0 * b / i) * i;
            ans = min(ans, na * nb / i);
            if(i * i != c)
            {
                int j = c / i;
                int na = ceil(1.0 * a / j) * j, nb = ceil(1.0 * b / j) * j;
                ans = min(ans, na * nb / j);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
