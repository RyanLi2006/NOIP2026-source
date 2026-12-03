#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5, MOD = 1e9 + 7;

int c, T;
int n, p, a[N];
ll f[N] = { 1 };

ll qpow(ll a, ll b)
{
    ll res = 1;
    while (b)
    {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD, b >>= 1;
    }
    return res;
}

inline void work()
{
    memset(f, 0, sizeof f);
    cin >> n >> p;
    for (int i = 1, u; i <= n; ++i) cin >> u, a[i] = u;
    if (a[1] == 1) f[1] = 1;
    else f[1] = 2;

    return ;

    for (int i = 2; i <= n; ++i)
    {

        if (a[i] == i)
        {
            for (int j = 1; j < i; ++j)
            {
                ll tmp = 1;
                for (int k = j + 1; k <= i; ++k)
                {

                }
            }
        }
    }

}

/*


从每个人家 i 开始考虑

没动过
[1, 1, 0]、
[1, 2, 0]、
[2, 1, 0]、
[2, 2, 0]、

1、2 -> 3
[1, 1, 1]、 
[1, 2, 1]、
[2, 2, 1]、

[1, 1, 2]、
[1, 2, 2]、
[2, 2, 2]、

3 -> 1、2
[1, 1, 3]、
[1, 2, 3]、
[2, 2, 3]、
[2, 1, 3]、

[1, 3, 3]、
[2, 3, 3]、

[3, 2, 2]、
[3, 2, 3]、
[3, 3, 3]
*/

int main()
{
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);

    cin >> c >> T;
    while (T --) work();

    return 0;
}