#include<bits/stdc++.h>
using namespace std;

using ll = long long;

const int Maxn = 5e5 + 5;

ll n, q;
ll w[Maxn], x[Maxn], tong[Maxn];
pair < ll, ll > a[Maxn];

inline void read(ll &x)
{
    x = 0; int f = 1;
    char ch = getchar();
    while(!isdigit(ch)) f = ch == '-' ? -1 : f, ch = getchar();
    while( isdigit(ch)) x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    x *= f;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--)
    {
        read(n), read(q);
        for (int i = 1; i <= n; ++i) read(w[i]);
        for (int i = 1; i <= n; ++i) read(x[i]);
        for (int i = 1; i <= n; ++i)
            a[i] = make_pair(x[i], w[i]);
        sort(a + 1, a + 1 + n);
        a[0] = a[n + 1] = make_pair(0, 0);
        while(q--)
        {
            ll b, y, r, t = 0;
            read(b), read(y), read(r);
            ll L = 1, R = n;
            while(L < R)
            {
                int mid = (L + R) >> 1;
                if(a[mid].first >= y) R = mid;
                else L = mid + 1;
            }
            L--;
            if(a[n].first < y) L++, R++;
            bool flag = true;
            r -= a[R].first - y;
            while(r >= 0)
            {
                if(t == 2) break;
                if(flag)
                {
                    if(R > n) break;
                    if(b >= a[R].second) b += a[R++].second, r -= a[R].first - a[R - 1].first, t = 0;
                    else flag = false, r -= a[R].first - a[L].first, t++;
                }
                else
                {
                    if(L < 1) break;
                    if(b >= a[L].second) b += a[L--].second, r -= a[L + 1].first - a[L].first, t = 0;
                    else flag = true, r -= a[R].first - a[L].first, t++;
                }
            }
            printf("%lld ", b);
        }
        puts("");
    }
    return 0;
}
