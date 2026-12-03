#include <bits/stdc++.h>
using namespace std;
namespace chaynflow
{
    #define FILE(x) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout)
    #define ll long long
    #define INF 1000000000000000000ll
    int cid, T, a, b, d; ll ans;
    ll calc(int g)
    {
        ll x = ((a + g - 1ll) / g) * g, y = x + d;
        return x * y / g;
    }
    int main()
    {
        FILE("chord");
        ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
        cin >> cid >> T;
        while (T--)
        {
            cin >> a >> b; if (a > b) swap(a, b); d = b - a;
            if (!d) cout << a << "\n";
            else
            {
                ans = INF;
                for (int i = 1; i * i <= d; i++) if (!(d % i))
                    ans = min(ans, calc(i)), ans = min(ans, calc(d / i));
                cout << ans << "\n";
            }
        }
        return 0;
    }
}
int main() {return chaynflow::main();}
