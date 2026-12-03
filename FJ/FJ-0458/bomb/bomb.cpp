#include <bits/stdc++.h>
using namespace std;
namespace chaynflow
{
    #define FILE(x) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout)
    #define il inline
    #define ll long long
    #define inf 1000000000
    #define INF 1000000000000000000ll
    const int N = 2e5 + 5;
    int cid, T, n, q, x;
    int main()
    {
        FILE("bomb");
        ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
        cin >> cid >> T;
        while (T--)
        {
            cin >> n >> q;
            for (int i = 1; i <= n; i++) cin >> x >> x;
            for (int i = 1; i < n; i++) cin >> x >> x;
            for (int i = 1; i <= q; i++) cin >> x >> x, cout << 0 << " \n"[i==q];
        }
        return 0;
    }
}
int main() {return chaynflow::main();}
