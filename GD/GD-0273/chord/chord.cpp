#include <bits/stdc++.h>
#define int ll
#define fi first
#define endl '\n'
#define se second
#define il inline
#define pb push_back
#define INF 0x3f3f3f3f
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 1e5 + 10;
int a, b;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int Cas, T;
    cin >> Cas >> T;
    while (T--)
    {
        cin >> a >> b;
        if (a == b)
        {
            cout << a << endl;
            continue;
        }
        if (a < b)
            swap(a, b);
        int ans = a * b / __gcd(a, b);
        int n = a - b;
        for (int i = 1; i * i <= n; i++)
            if (n % i == 0)
            {
                int t = (b + i - 1) / i * i;
                int x = t - b;
                ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
                if (i * i != n)
                {
                    int j = n / i;
                    int t = (b + j - 1) / j * j;
                    int x = t - b;
                    ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
                }
            }
        cout << ans << endl;
    }
    return 0;
}