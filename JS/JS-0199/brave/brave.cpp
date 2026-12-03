#include <bits/stdc++.h>
#define IOS ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
using namespace std;
typedef long long ll;
int c, T;
int n, q;
ll a[500005], x[500005], b[500005], y[500005], r[500005], to[500005];
ll sum[500005];
int fnd1(ll now)
{
    int l = 0, r = n, ans = 0;
    while(l <= r)
    {
        int mid = (l + r) >> 1;
        if(to[mid] <= now) ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}
int fnd2(ll now)
{
    int l = 1, r = n, ans = 0;
    while(l <= r)
    {
        int mid = (l + r) >> 1;
        if(x[mid] <= now) ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}
int fnd3(ll now)
{
    int l = 1, r = n, ans = n;
    while(l <= r)
    {
        int mid = (l + r) >> 1;
        if(x[mid] >= now) ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}
void solve()
{
    cin >> n >> q;
    unordered_map<ll, ll> mst;
    for(int i = 1; i <= n; i ++) cin >> a[i];
    for(int i = 1; i <= n; i ++) cin >> x[i], mst[x[i]] = a[i];
    for(int i = 1; i <= q; i ++) cin >> b[i] >> y[i] >> r[i];
    if((c == 1) || (c >= 4 && c <= 6))
    {
        for(int i = 1; i <= q; i ++)
        {
            ll now = y[i], dr = 1, st = b[i];
            for(int j = 1; j <= r[i]; j ++)
            {
                now += dr;
                ll t = mst[now];
                if(t)
                {
                    if(t > st) dr = -dr;
                    else st += t;
                }
            }
            cout << st << " ";
        }
        cout << "\n";
        return;
    }
    if(c >= 15 && c <= 17)
    {
        to[1] = a[1];
        ll now = a[1] * 2;
        for(int i = 2; i <= n; i ++)
        {
            if(now >= a[i]) to[i] = to[i - 1], now += a[i];
            else
            {
                to[i] = to[i - 1] + a[i] - now;
                now = 2 * a[i];
            }
        }
        sum[0] = 0;
        for(int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
        for(int i = 1; i <= q; i ++)
        {
            int maxn = fnd1(b[i]);// lower_bound(to + 1, to + n, b[i]) - to;
            if(!maxn)
            {
                cout << b[i] << " ";
                continue;
            }
            int far = fnd2(y[i] + r[i]);//lower_bound(x + 1, x + n, y[i] + r[i]) - x;
            //cout << far << " " << maxn << "\n\n";
            if(far <= maxn)
            {
                cout << sum[far] + b[i] << " ";
                continue;
            }
            if(maxn == n) cout << sum[n] + b[i] << " ";
            else
            {
                ll lft = r[i] - (x[maxn + 1] - y[i]);
                int pos = fnd3(x[maxn + 1] - lft);// upper_bound(x + 1, x + n, x[maxn + 1] - lft) - x;
                //cout << sum[maxn] * 2 << "\n\n\n";
                cout << sum[maxn] + b[i] << " ";
            }
            /*
            if(x[maxn] - y[i] >= r[i])
            {
                int far = fnd2(y[i] + r[i]);
                //cout << i << " far " << far << "\n";
                cout << sum[far] + b[i] << " ";
                continue;
            }
            if(maxn == n) cout << sum[n] + b[i] << " ";
            else
            {
                ll len = x[maxn + 1] - y[i];
                ll lft = r[i] - len;
                if(lft <= 0) cout << sum[maxn] + b[i] << " ";
                else
                {
                    ll pos = fnd3(x[maxn + 1] - lft);
                    cout << sum[maxn] + b[i] + sum[maxn] - sum[pos - 1] << " ";
                }
            }*/
        }
        cout << "\n";
        return;
    }
    return;
}
int main()
{
    IOS;

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> T;
    //c = 15;
    while(T --) solve();
    return 0;
}
