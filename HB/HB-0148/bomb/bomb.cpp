#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 2;
#define ll long long 
ll read();

priority_queue <ll> q;
vector <int> e[N], tk;
ll c, t, a[N], b[N], m;

void dfs(int u, int w, int r)
{
    tk.push_back(u);
    if(a[u] == q.top())
        q.pop();
    if(w == 0 || r < 0)
        return ;
    for(int v : e[u])
        dfs(v, w - 1, r);
    for(int v : tk)
        dfs(v, w, r - 1);
    tk.pop_back();
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    c = read();
    t = read();
    while(t--)
    {
        ll n = read();
        ll p = read();
        for(int i = 1; i <= n; i++)
        {
            if(a[i] > a[m])
                m = i;
            a[i] = read();
            b[i] = read();
            q.push(a[i]);
        }
        for(int i = 1; i < n; i++)
        {
            ll u = read();
            ll v = read();
            e[u].push_back(v);
            e[v].push_back(u);
        }
        for(int i = 1; i <= p; i++)
        {
            ll w = read();
            ll r = read();
            dfs(m, w, r);
            printf("%lld\n", q.top());
        }
    }
    return 0;
}

ll read()
{
    ll x = 0, f = 1;
    char c = getchar_unlocked();
    while(c < '0' || c > '9')
    {
        if(c == '-') f = -1;
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9')
    {
        x = (x << 3) + (x << 1);
        x += (c - '0');
        c = getchar_unlocked();
    }
    return x * f;
}

/*
                     lll                  ll
                    llllll                lll
                  lll    lll              lll
               lll          lll           lll
             lll              lll         lll
           lll  llllllllllllll  lll       lll
         lll                         lll  lll
      llll     ll    ll    ll        lll  lll
                ll   ll   lll        lll  lll
                lll  ll   ll         lll  lll
                                     lll  lll
                          lllllllll  lll  lll
                  lllllllllll             lll
            llllllll                      lll
                                          lll
                                          lll
                                          lll
                                     ll   lll
                                      lll lll
                                       llllll
                                         lll
                        ll
                        lll
             llllllllllllllllllllllll
                        lll
               lll      lll    lll
                lll     lll   llll
                 lll    lll   lll
                        lll
      lllllllllllllllllllllllllllllllllllllll
                     ll lll lll
                   lll  lll   lll
                 lll    lll     ll
               lll      lll      lll
             lll        lll        lll
          llll          lll          llll
                        lll
*/