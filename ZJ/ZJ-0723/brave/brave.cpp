#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
const int N = 5e5 + 10;
int cid, n, q, a[N], x[N];
ll s[N], f[N], mx[N];
void solve()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i ++)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    for(int i = 1; i <= n; i ++) cin >> x[i];
    while(q --)
    {
        ll b, y, t;
        
        ll  tb = b, ty = y, tt = t;

        cin >> b >> y >> t;
        int id = lower_bound(x + 1, x + n + 1, y) - x;
        if(id == n + 1)
        {
            cout << b << ' ';
            continue;
        }
        int l = id - 1, r = id, pos;
        ll st = 0;
        bool flag = 0, dir = 1;
        if(b >= a[id])
        {
            if(x[id] - y > t)
            {
                cout << b << ' ';
                continue;
            }
            st += (x[id] - y);
            pos = id;
            l = id - 1, r = id + 1;
            b += a[id];
            dir = 1;
        }else
        {
            if(id == 1)
            {
                cout << b << ' ';
                continue;
            }else
            {
                flag = 1;
                st += (x[id] - y);
                dir = 0;
                pos = id;
                r = id;
                l = id - 1;
            }
        }
        int cur = 0;
        while(st <= t)
        {
            // ++ cur;
            // if(cur >= 100000)
            // {
            //     cerr << n << ' ' << 1 << '\n';
            //     for(int i = 1; i <= n; i ++)
            //         cerr << a[i] << " \n"[i == n];
            //     for(int i = 1; i <= n; i ++)
            //         cerr << x[i] << " \n"[i == n];
            //     cerr << tb << ' ' << ty << ' ' << tt << '\n';
            //     exit(0);
            // }
            // cerr << pos << ' ' << st << ' ' << b << ' ' << flag << ' ' << l << ' ' << r << '\n';
            if(pos > n) break;
            if(pos < 1) break;
            if(dir == 1)
            {
                if(pos == n) break;
                if(st + (x[pos + 1] - x[pos]) <= t)
                {
                    if(b >= a[pos + 1])
                    {
                        flag = 0;
                        b += a[pos + 1];
                        r ++;
                        // cerr << "fL\n";
                    }
                    else
                    {
                        if(flag) break;
                        st += (x[pos + 1] - x[pos]);
                        st += (x[pos + 1] - x[l - 1]);
                        dir = 0;
                        flag = 1;
                        pos = l - 1;
                        continue;
                    }
                    st += (x[pos + 1] - x[pos]);
                    pos ++;
                }
                else break;
            }else
            {
                if(pos == 1) break;
                if(st + (x[pos] - x[pos - 1]) <= t)
                {
                    if(b >= a[pos - 1])
                    {
                        flag = 0;
                        b += a[pos - 1];
                        l --;
                    }else
                    {
                        if(flag) break;
                        st += (x[pos] - x[pos - 1]);
                        // cerr << pos << ' ' << st << ' ' << r - 1 << " " << (x[r - 1] - x[pos - 1]) << '\n';
                        dir = 1;
                        flag = 1;
                        st += (x[r - 1] - x[pos - 1]);
                        pos = r - 1;
                        // cout << st << '\n';
                        continue;
                    }
                    st += (x[pos] - x[pos - 1]);
                    pos --;
                }
                else break;

            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
void solve2()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i ++)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
        f[i] = a[i] - s[i - 1];
        mx[i] = max(mx[i - 1], f[i]);
    }
    for(int i = 1; i <= n; i ++) cin >> x[i];
    while(q --)
    {
        ll b, y, t;
        cin >> b >> y >> t;
        int id = upper_bound(x + 1, x + n + 1, y + t) - x;
        int l = 1, r = id - 1, res = 0;
        while(l <= r)
        {
            int mid = l + r >> 1;
            if(mx[mid] <= b)
            {
                res = mid;
                l = mid + 1;
            }else r = mid - 1;
        }
        ll ans = b + s[res];
        cout << ans << ' ';
    }
    cout << '\n';
}
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t;
    cin >> cid >> t;
    if(15 <= cid && cid <= 17) while(t--) solve2();
    else while(t --) solve();
    return 0;    
}