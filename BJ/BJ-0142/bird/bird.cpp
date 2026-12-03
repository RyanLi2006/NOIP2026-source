#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int MAXN = 1002;
const ll MOD = 1e9 + 7;
typedef unsigned long long ull;
const ull JIN = 131;

ll qpow(ll a,ll b)
{
    ll res = 1;
    a %= MOD;

    while(b)
    {
        if(b & 1)
            res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }

    return res;
}

ll P;
ll ans;
int c,T,n;
int a[MAXN];
int p[MAXN];

int x[MAXN];
int l[MAXN];
int r[MAXN];
map <ull,bool> mp;
int cnt[MAXN];
void Dfs(int step)
{
    if(step <= 2 * n + 1)
    {
        for(int i = 1;i <= n;i++) p[i] = a[i];
        for(int i = 1;i < step;i++)
            for(int j = l[i];j <= r[i];j++)
                p[j] = x[i];
        ull sum = 0;
        for(int i = 1;i <= n;i++)
            sum = sum * JIN + p[i];
        if(mp.find(sum) == mp.end())
        {
            // for(int i = 1;i <= n;i++) cout << p[i] << " "; cout << endl;
            ll s = 0;
            for(int i = 1;i <= n;i++) s += p[i];
            mp[sum] = true;
            ans += qpow(P,s);
            cnt[s]++;
        }
    }
    if(step == 2 * n + 1)
        return;
    
    for(int i = 1;i <= n;i++)
    {
        x[step] = i;
        for(int j = 1;j <= i;j++)
        {
            l[step] = j;
            for(int k = i;k <= n;k++)
            {
                r[step] = k;
                Dfs(step + 1);
                r[step] = 0;
            }
            l[step] = 0;
        }
        x[step] = 0;
    }
}

void Dfs2(int step)
{
    if(step == n + 1)
    {
        ll sum = 0;
        for(int i = 1;i <= n;i++)
        {
            sum += p[i];
            if(p[i] == a[i])
                continue;
            for(int j = min(p[i],i);j <= max(p[i],i);j++)
                if(p[j] != p[i])
                    return;
        }

        // for(int i = 1;i <= n;i++) cout << p[i] << " "; cout << endl;
        ans = (ans + qpow(P,sum)) % MOD;
        return;
    }

    for(int i = 0;i <= n;i++)
    {
        if(i == 0 && a[step] != 0) continue;
        p[step] = i;
        Dfs2(step + 1);
        p[step] = 0;
    }
}

void Clear()
{
    ans = 0;
    mp.clear();
    for(int i = 0;i <= n;i++) p[i] = x[i] = l[i] = r[i] = 0;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    cin >> c >> T;
    while(T--)
    {
        Clear();
        cin >> n >> P;
        for(int i = 1;i <= n;i++)
            cin >> a[i];
        
        if(n <= 3)
        {
            for(int i = 0;i <= n * n;i++) cnt[i] = 0;
            Dfs(1);
            cout << ans << '\n';
            continue;
        }

        Dfs2(1);
        cout << ans << '\n';
    }

    return 0;
}