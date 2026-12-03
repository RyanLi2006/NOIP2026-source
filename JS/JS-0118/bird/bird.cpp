#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
ll qpow(ll a,ll b)
{
    ll res = 1;
    while(b)
    {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
int c,t;
int n;
ll p;
ll a[5005];
ll pre[19];
// ll f[5005][5005];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%lld",&n,&p);
        for (int i = 1;i <= n; i++)
            scanf("%lld",a + i);
        if (c <= 2)
        {
            pre[0] = 1;
            for (int i = 1;i < 18; i++)
                pre[i] = pre[i - 1] * 10;
            map<int,bool>mp;
            queue<int>q;
            ll ans = 0;
            ll tmp = 0,sum = 0;
            for (int i = 1;i <= n; i++)
                tmp = tmp * 10 + a[i],sum += a[i];
            ans = (ans + qpow(p,sum)) % mod;
            mp[tmp] = 1;
            q.push(tmp);
            while(q.size())
            {
                auto t = q.front();
                q.pop();
                for (int i = 1;i <= n; i++)
                {
                    ll L = i;
                    for (int l = i;l >= 1; l--)
                    {
                        ll R = L;
                        for (int r = i;r <= n; r++)
                        {
                            tmp = t % pre[n - r] + R * pre[n - r] + t - t % pre[n - l + 1];
                            if (mp[tmp] != 1)
                            {
                                mp[tmp] = 1;
                                q.push(tmp);
                                sum = 0;
                                for (int i = 1;i <= n; i++)
                                    sum += tmp % 10,tmp /= 10;
                                ans = (ans + qpow(p,sum)) % mod;
                            }
                            R = R * 10 + i;
                        }
                        L = L * 10 + i;
                    }
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
ll qpow(ll a,ll b)
{
    ll res = 1;
    while(b)
    {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
int c,t;
int n;
ll p;
ll a[5005];
ll cnt[5005];
ll pre[19];
ll f[5005][5005];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%lld",&n,&p);
        for (int i = 1;i <= n; i++)
            scanf("%lld",a + i),
            cnt[i] = (cnt[i - 1] + a[i]) % mod,
            f[i][i] = qpow(p,a[i]);
        for (int i = 1;i <= n; i++)
            if (a[i] != i)
                f[i][i] = (f[i][i] + qpow(p,i)) % mod;
        for (int i = 1;i < n; i++)
        {
            f[i][i + 1] = qpow(p,a[i] + a[i + 1]);
            if (a[i] != i || a[i + 1] != i)
                f[i][i + 1] = (f[i][i + 1] + qpow(p,2 * i)) % mod;
            if (a[i] != i + 1 || a[i + 1] != i + 1)
                f[i][i + 1] = (f[i][i + 1] + qpow(p,2 * i + 2)) % mod;
        }
        for (int len = 3;len <= n; len++)
            for (int l = 1;l + len - 1 <= n; l++)
            {
                int r = l + len - 1;
                f[l][r] = f[l + 1][r] * qpow(p,a[l]) % mod;
                if (a[l] != l)
                    f[l][r] = (f[l][r] + f[l + 1][r] * qpow(p,l) % mod) % mod;
                f[l][r] = (f[l][r] + f[l][r - 1] * qpow(p,a[r]) % mod) % mod;
                if (a[r] != r)
                    f[l][r] = (f[l][r] + f[l][r - 1] * qpow(p,r) % mod) % mod;
                for (int L = l + 1;L < r; L++)
                    for (int R = L;R < r; R++)
                    {
                        
                    }
            }
    }
    return 0;
}
ai
,
ke
xi
lai
bu
ji
xie
l
*/