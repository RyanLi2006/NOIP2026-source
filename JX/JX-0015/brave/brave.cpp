#include<bits/stdc++.h>
//#define int long long
using ll = long long;
using namespace std;
const int N = 5e5 + 24;
int n, q;
ll a[N], x[N];
ll s[N];
int lg[N];
int mx[N][21];
int query(int l, int r)
{
    int len = lg[r - l + 1];
    return max(mx[l][len], mx[r - (1 << len) + 1][len]);
}
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    for(int i = 2; i < N; i++) lg[i] = lg[i >> 1] + 1;
    int C, T;
    cin >> C >> T;
    while(T--)
    {
        cin >> n >> q;
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
            mx[i][0] = a[i];
        }
        for(int i = 1; i <= n; i++) cin >> x[i];
        x[n + 1] = 1e18;
        x[0] = -1e18;
        for(int j = 1; j <= lg[n]; j++)
            for(int i = 1; i + lg[j] - 1 <= n; i++)
                mx[i][j] = max(mx[i][j - 1], mx[i + (1 << (j - 1))][j - 1]);
        while(q--)
        {
            ll w, y, t;
            //int y;
            cin >> w >> y >> t;
            //ll www = w, yyy = y, ttt = t;
            if(y > x[n])
            {
                cout << w << " ";
                continue;
            }
            int now = upper_bound(x + 1, x + n + 1, y) - x - 1;
            //cout << now << "\n";
            int la = now, nxt = now + 1;
            while(1)
            {
                if(nxt > n) break;
                while(1)
                {
                    int l = nxt, r = n;
                    while(l <= r)
                    {
                        int mid = (l + r >> 1);
                        if(query(nxt, mid) <= w) l = mid + 1;
                        else r = mid - 1;
                    }
                    //cout << l << " ";
                    if(l == nxt)
                    {
                        t = max(0ll, t - (x[nxt] - y));
                        //cout << t << " ";
                        y = x[nxt];
                        break;
                    }
                    if(t < x[l] - y)
                    {
                        int id = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
                        if(id >= nxt) w += s[id] - s[nxt - 1];
                        t = 0;
                        break;
                    }

                    if(l > n)
                    {
                        w += s[n] - s[nxt - 1];
                        t = 0;
                        break;
                    }
                    t -= 1ll * (x[l] - y);
                    y = x[l];
                    w += s[l - 1] - s[nxt - 1];
                    nxt = l;
                }
                if(t == 0) break;
                if(la <= 0) break;
                bool flg = 1;
                while(1)
                {
                    int l = 1, r = la;
                    while(l <= r)
                    {
                        int mid = (l + r >> 1);
                        if(query(mid, la) <= w) r = mid - 1;
                        else l = mid + 1;
                    }
                    //cout << r << " ";
                    if(r == la)
                    {
                        if(flg) t = 0;
                        break;
                    }
                    flg = 0;
                    if(t < y - x[r])
                    {
                        //cout << y - t << " ";
                        int id = lower_bound(x + 1, x + n + 1, y - t) - x;
                        if(id <= la) w += s[la] - s[id - 1];
                        t = 0;
                        break;
                    }
                    if(r <= 0)
                    {
                        w += s[la];
                        t = 0;
                        break;
                    }
                    t -= 1ll * (y - x[r]);
                    y = x[r];
                    w += s[la] - s[r];
                    la = r;
                }
                if(t == 0) break;
            }
            //if(w == 11999992326)cout << "(" << www << " " << yyy << " " << ttt << ")";
            cout << w << " ";
        }
        cout << "\n";
    }
    return 0;
}
//999999758 -148 58
