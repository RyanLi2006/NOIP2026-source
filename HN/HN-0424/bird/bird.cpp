#include<bits/stdc++.h>
#define pre(i, l, r)    for(int i = (l); i <= (r); ++i)
#define fpre(i, r, l)    for(int i = (r); i >= (l); --i)
#define ll long long

using namespace std;

const int maxn = 5e3 + 5;
const int inf = 1e9;
const ll lnf = 2e18;

int c, t, n, p;

const int P = 1e9 + 7;

ll qpow(ll a, ll b)
{
    ll ans = 1;
    while(b)
    {
        if(b & 1)
            ans = ans * a % P;
        a = a * a % P;
        b >>= 1;
    }
    return ans;
}

//NOIP2026RP++
//8pts
//qian wan bie gua

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--)
    {
        scanf("%d%d", &n, &p);
        basic_string<int> a{0};
        pre(i, 1, n)
        {
            int x;
            scanf("%d", &x);
            a += x;
        }
        map<basic_string<int>,int> mp;
        queue<basic_string<int>> q;
        q.push(a);
        mp[a] = 1;
        while(!q.empty())
        {
            basic_string<int> x = q.front();
            q.pop();
            pre(i, 1, n)
                pre(l, 1, i)
                    pre(r, i, n)
                    {
                        basic_string<int> nxt = x.substr(0, l) + basic_string<int>(r - l + 1, i) + x.substr(r + 1, n - r);
                        if(!mp.count(nxt))
                            mp[nxt] = 1, q.push(nxt);
                    }
        }
        ll ans = 0;
        for(auto y : mp)
        {
            ll sum = 0;
            for(auto x : y.first)   sum += x;
            ans = (ans + qpow(p, sum)) % P;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
