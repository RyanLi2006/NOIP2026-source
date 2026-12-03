#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;
const int N = 500010;
const ll inf = 1e18;
vector<int>q[N], h[N];
ll x[N], a[N], s[N];
int n, que;
void slove()
{
    scanf("%d%d", &n, &que);
    for(int i = 2; i <= n + 1; i++)scanf("%lld", a + i);
    for(int i = 2; i <= n + 1; i++)scanf("%lld", x + i);
    n += 2;
    x[1] = -inf;
    x[n] = inf;
    a[1] = inf;
    a[n] = inf;
    for(int i = 1; i <= n; i++)s[i] = s[i - 1] + a[i];
    for(int i = 1; i <= n; i++)
    {
        q[i].clear();
        q[i].pb(i);
        for(int to : q[i - 1])
            if(a[to] >= s[i] - s[to])
                q[i].pb(to);
    }
    h[n + 1].clear();
    for(int i = n; i; i--)
    {
        h[i].clear();
        h[i].pb(i);
        for(int to : h[i + 1])
            if(a[to] >= s[to - 1] - s[i - 1])
                h[i].pb(to);
    }
    while(que--)
    {
        ll b, y, tim;
        scanf("%lld%lld%lld", &b, &y, &tim);
        int id = lower_bound(x + 1, x + 1 + n, y) - x;
        int l = 0, r = 0, gt = 1;
        tim -= x[h[id][r]] - y;
        while(tim >= 0)
        {
            if(a[h[id][r]] > b && a[q[id - 1][l]] > b)
                break;
            if(gt)
            {
                if(a[h[id][r]] <= b)
                {
                    if(tim < x[h[id][r + 1]] - x[h[id][r]])
                    {
                        if(tim >= 0)
                        {
                            int sid = upper_bound(x + 1, x + 1 + n, x[h[id][r]] + tim) - x;
                            b += s[sid - 1] - s[h[id][r] - 1];
                        }
                        break;
                    }
                    tim -= x[h[id][r + 1]] - x[h[id][r]];
                    b += s[h[id][r + 1] - 1] - s[h[id][r] - 1];
                    r++;
                }
                else
                {
                    tim -= x[h[id][r]] - x[q[id - 1][l]];
                    gt = 0;
                }
            }
            else
            {
                if(a[q[id - 1][l]] <= b)
                {
                    if(tim < x[q[id - 1][l]] - x[q[id - 1][l + 1]])
                    {
                        if(tim >= 0)
                        {
                            int sid = lower_bound(x + 1, x + 1 + n, x[q[id - 1][l]] - tim) - x;
                            b += s[q[id - 1][l]] - s[sid - 1];
                        }
                        break;
                    }
                    tim -= x[q[id - 1][l]] - x[q[id - 1][l + 1]];
                    b += s[q[id - 1][l]] - s[q[id - 1][l + 1]];
                    l++;
                }
                else
                {
                    tim -= x[h[id][r]] - x[q[id - 1][l]];
                    gt = 1;
                }
            }
        }
        printf("%lld ", b);
    }
    printf("\n");
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--)slove();
    return 0;
}
