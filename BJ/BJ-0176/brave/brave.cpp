#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5 + 5;
int C, a[N], x[N];
bool f[N];

int read()
{
    char c = getchar();
    int k = 1;
    int ans = 0;
    while(c > '9' || c < '0')
    {
        if(c == '-') k = -1;
        c = getchar();
    }
    while(c <= '9' && c >= '0')
    {
        ans = ans * 10 + c - '0';
        c = getchar();
    }
    return ans * k;
}

void solve()
{
    int n = read(), q = read();
    for(int i = 1; i <= n; i++)
        a[i] = read();
    for(int i = 1; i <= n; i++)
        x[i] = read();
    for(int i = 1; i <= q; i++)
    {
        for(int j = 1; j <= n; j++)
            f[j] = 0;
        ll b = read(), y = read(), r = read();
        bool k = 0;
        int p = upper_bound(x + 1, x + n + 1, y) - x;
        if(p == n + 1)
        {
            cout << b << " ";
            continue;
        }
        if(x[p] - y > r)
        {
            cout << b << " ";
            continue;
        }
        r -= x[p] - y;
        if(a[p] > b)
            k = 1;
        else
        {
            f[p] = 1;
            b += a[p];
        }
        while(r > 0)
        {
            if(!k)
            {
                int d = p + 1;
                while(d <= n && f[d]) d++;
                if(d > n) break;
                r -= x[d] - x[p];
                if(r < 0) break;
                p = d;
                if(a[p] > b) k = 1;
                else
                {
                    f[p] = 1;
                    b += a[p];
                }
            }
            else
            {
                int d = p - 1;
                while(d >= 1 && f[d]) d--;
                if(d < 1) break;
                r -= x[p] - x[d];
                if(r < 0) break;
                p = d;
                if(a[p] > b) k = 0;
                else
                {
                    f[p] = 1;
                    b += a[p];
                }
            }
        }
        cout << b << " ";
    }
    cout << endl;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    C = read();
    int T = read();
    for(int t = 1; t <= T; t++)
        solve();
    return 0;
}
