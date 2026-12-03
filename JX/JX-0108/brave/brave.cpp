#include<bits/stdc++.h>

using namespace std;

int read()
{
    int k = 0, f = 1, c = getchar_unlocked();
    for(;!isdigit(c);c = getchar_unlocked()) if(c == '-') f = -1;
    for(;isdigit(c);c = getchar_unlocked()) k = k * 10 + (c ^ 48);
    return k * f;
}

struct att
{
    int b;
    int y;
    int r;
}b[500010];

int a[500010], x[500010];
int c, t;
int n, q;
map<int, int> mp;

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin.tie(0);
    ios::sync_with_stdio(false);

    c = read();
    t = read();
    while(t--)
    {
        mp.clear();
        n = read();
        q = read();
        for(int i = 1; i <= n; i++) a[i] = read();
        for(int i = 1; i <= n; i++) x[i] = read();
        for(int i = 1; i <= n; i++) mp[x[i]] = a[i];
        for(int i = 1; i <= q; i++)
        {
            b[i].b = read();
            b[i].y = read();
            b[i].r = read();
        }
        for(int i = 1; i <= q; i++)
        {
            map<int, int> m = mp;
            int bb = b[i].b;
            int y = b[i].y;
            int r = b[i].r;
            int op = 1;
            while(r > 0)
            {
                auto it = m.lower_bound(y);
                if(op == 0)
                {
                    if(it->first > y && int(m.size()) == 1)
                    {
                        break;
                    }
                }
                if(it == m.end()) break;
                int xx = it->first;
                int aa = it->second;
                int dis = abs(xx - y);
                if(dis > r) break;
                r -= dis;
                if(bb >= aa)
                {
                    bb += aa;
                    y = xx;
                    m.erase(it);
                }
                else
                {
                    op ^= 1;
                }
            }
            cout << bb << ' ';
        }
        cout << "\n";
    }
    return 0;
}