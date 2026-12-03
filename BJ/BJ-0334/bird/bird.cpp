#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

const  ll mod = 1000000007;
const int MAXN = 505;

/*inline ll qpow(ll x,ll k)
{
    ll res = 1;
    while(k > 0)
    {
        if(k & 1)
        {
            res *= x;
        }
        x *= x;
        k >>= 1;
    }
    return res;
}*/

int cc,t;
int n,p;

int a[MAXN];
ll ans = 0;
ll ksm[MAXN * MAXN];
int cnt = 0;
int ha[MAXN * MAXN];

const int base1 = 131;
const int base2 = 13331;
const int mod2 = 998244353;

inline bool check(int c[MAXN])
{
    ll h = 0;
    for(int i = 1;i <= n;i++)
    {
        h *= base1;
        h %= mod;
        h += c[i];
        h %= mod;
    }
    for(int i = 1;i <= cnt;i++)
    {
        if(h == ha[i])
        {
            return 0;
        }
    }
    cnt++;
    ha[cnt] = h;
    return 1;
}

inline void dfs(int b[MAXN])
{
    if(check(b))
    {
        ll sum = 0;
        for(int i = 1;i <= n;i++)
        {
            sum += b[i];
        }
        ans += ksm[sum];
        ans %= mod;
        int c[MAXN];
        for(int i = 1;i <= n;i++)
        {
            for(int l = 1;l <= i;l++)
            {
                for(int r = i;r <= n;r++)
                {
                    for(int i = 1;i <= n;i++)
                    {
                        c[i] = b[i];
                    }
                    for(int k = l;k <= r;k++)
                    {
                        c[k] = i;
                    }
                    dfs(c);
                }
            }
        }
    }
    else
    {
        return;
    }
    return;
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> cc >> t;

    while(t--)
    {
        ans = 0;
        cnt = 0;
        cin >> n >> p;
        ksm[0] = 1;
        for(int i = 1;i <= 500 * 500 + 1;i++)
        {
            ksm[i] = ksm[i - 1] * p;
            ksm[i] %= mod;
        }
        ll sum = 0;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        dfs(a);
        cout << ans % mod << endl;
    }
    return 0;
}
