#include <bits/stdc++.h>

using namespace std;

const long long maxn = 6e5 + 10, bye = 1e9 + 886;

long long d, n, t, q;

struct C
{
    long long a, x, nx, lt;
} c[maxn];

struct query
{
    long long id, b, y, r, ans;
} s[maxn];

bool cmpb(query x, query y)
{
    return x.b < y.b;
}

bool cmpr(query x, query y)
{
    return x.r < y.r;
}

bool cmpid(query x, query y)
{
    return x.id < y.id;
}

void rmv(long long x) // monster gg
{
    if (c[x].nx != bye) c[c[x].nx].lt = c[x].lt;
    if (c[x].lt != bye) c[c[x].lt].nx = c[x].nx;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    long long i, j;

    cin >> d >> t;

    if (d >= 15 && d <= 17)
    {
        while (t--)
        {
            cin >> n >> q;
            for (i = 1; i <= n; i++) cin >> c[i].a;
            for (i = 1; i <= n; i++) cin >> c[i].x;
            for (i = 1; i <= q; i++)
            {
                s[i].id = i;
                cin >> s[i].b >> s[i].y >> s[i].r;
                s[i].r -= c[1].x - s[i].y;
            }
            sort(s + 1, s + q + 1, cmpb);
            long long ext = 0;
            for (i = 1, j = 1; i <= q; i++)
            {
                while (j <= n && s[i].b + ext >= c[j].a)
                {
                    ext += c[j].a;
                    j++;
                }
                s[i].ans = s[i].b + ext;
            }
            sort(s + 1, s + q + 1, cmpr);
            long long fi = c[1].x;
            for (i = 1, j = 1, ext = 0; i <= q; i++)
            {
                while (j <= n && fi + s[i].r >= c[j].x)
                {
                    ext += c[j].a;
                    j++;
                }
                s[i].ans = min(s[i].ans, s[i].b + ext);
            }
            sort(s + 1, s + q + 1, cmpid);
            for (i = 1; i <= q; i++)
            {
                cout << s[i].ans << ' ';
            }
            cout << '\n';
        }

        return 0;
    }

    while (t--)
    {
        cin >> n >> q;
        for (i = 1; i <= n; i++) cin >> c[i].a;
        for (i = 1; i <= n; i++) cin >> c[i].x;

        for (i = 1; i <= q; i++)
        {
            long long now, b, y, r;
            cin >> b >> y >> r;
            for (j = 1; j <= n; j++)
            {
                c[j].nx = j + 1;
                c[j + 1].lt = j;
                if (c[j - 1].x < y && y <= c[j].x) now = j;
            }
            if (y < c[1].x) now = 1;
            if (y > c[n].x)
            {
                cout << b << ' ';
                continue;
            }
            c[1].lt = bye;
            c[n].nx = bye;
            long long last = r, atk = b;
            bool way = 1;
            last -= c[now].x - y;
            if (last < 0)
            {
                cout << b << ' ';
                continue;
            }
            if (atk >= c[now].a)
            {
                atk += c[now].a;
                rmv(now);
            }
            else way ^= 1;
            long long wander = 0;
            while (last > 0)
            {
                if (way)
                {
                    long long nxt = c[now].nx;
                    if (nxt == bye) break;
                    last -= c[nxt].x - c[now].x;
                    now = nxt;
                }
                else
                {
                    long long nxt = c[now].lt;
                    if (nxt == bye) break;
                    last -= c[now].x - c[nxt].x;
                    now = nxt;
                }
                if (wander >= 3 || last < 0) break;
                if (atk >= c[now].a)
                {
                    rmv(now);
                    atk += c[now].a;
                    wander = 0;
                }
                else
                {
                    way ^= 1;
                    wander++;
                }
            }
            cout << atk << ' ';
        }
        cout << '\n';
    }

    return 0;
}
/*
15 1
2 1
5 5
1 3
5 0 2
*/
