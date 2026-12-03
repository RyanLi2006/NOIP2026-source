#include <bits/stdc++.h>
#define int long long
using namespace std;

const int NR = 5010;
const int mod = 1e9 + 7;
int c, T;
int a[NR], og[NR];
int n, p;
inline int qpow(int base ,int k)
{
    if(k == 0) return 1;
    if(k == 1) return base;
    int t = qpow(base, k/ 2);
    if(k&1)
    {
        return t * t % mod * base %mod;
    }
    else
    {
        return t * t % mod;
    }
}
int ans = 0;
int l[NR], r[NR];
struct Range{
    int l, r, dir;
};
bool operator < (Range x, Range y)
{
    if(x.l != y.l) return x.l < y.l;
    return x.r < y.r;
}
vector<Range> g;
void dfs(int step, int sum)
{
    if(step == n + 1)
    {
        for(int i = 0; i <= n; i++) l[i] = r[i] = i;
        for(int i = 1; i <= n; i++)
        {
            if(a[i] == og[i]) continue;
            if(a[i] > i && l[a[i]] == a[i])
            {
                l[a[i]] = i;
            }
            if(a[i] < i)
            {
                r[a[i]] = i;
            }
        }
        for(int i = 1; i <= n; i++)
        {
            if(l[i] < i && a[i] < i)
            {
                return ;
            }
            else if(r[i] > i && a[i] > i)
            {
                return ;
            }
        }
        ans += qpow(p, sum);
        ans %= mod;
        return ;
    }
    for(int i = 0; i <= n ;i++)
    {
        if(i == 0 && og[step] != 0) continue;
        a[step] = i;
        dfs(step + 1, sum + a[step]);
    }
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >>c >>T;
    while(T--)
    {
        cin >>n >>p;
        ans = 0;
        for(int i = 1; i <= n; i++)
        {
            cin >> og[i];
        }
        dfs(1, 0);
        cout << ans << "\n";
    }
    return 0;
}
