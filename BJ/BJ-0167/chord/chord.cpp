#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, ans, lft, cnt;
vector <pair <int, int> > pb;
inline void fj(int x)
{
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            pair <int, int> pr  = make_pair(i, 1);
            x /= i;
            while (x % i == 0)
            {
                pr.second++;
                x /= i;
            }
            pb.emplace_back(pr);
        }
    }
    if (x > 1)
    {
        pb.emplace_back(make_pair(x, 1));
    }
}
inline void dfs(int it, int cur)
{
    if (it >= pb.size())
    {
        int x = (lft / cur + 1) * cur - lft;
        // printf("%lld %lld\n", cur, x);
        ans = min(ans, (x + a) / __gcd(x + a, x + b) * (x + b));
        return ;
    }

    for (int i = 0, nn = 1; i <= pb[it].second; i++, nn *= pb[it].first)
    {
        dfs(it + 1, cur * nn);
    }
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while (t--)
    {
        scanf("%lld %lld", &a, &b);
        int c = __gcd(a, b);
        int der = abs(a - b), rem = min(a, b);
        cnt = der;
        lft = rem;
        ans = a / c * b;
        if (cnt <= 1 || der <= 1)
        {
            printf("%lld\n", ans);
            continue;
        }
        pb.clear();
        fj(cnt);
        dfs(0, 1);
        printf("%lld\n", ans);
    }
    return 0;
}