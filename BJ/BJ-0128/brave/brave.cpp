# include <bits/stdc++.h>
# define int long long
using namespace std;
const int N = 5e5 + 5;
const int M = 20;
const int inf = 4e15;
int c, T, n, q;
int a[N];
int x[N];
int l2[N];
int s[N];
struct ST
{
    int f[M][N];
    int len;
    inline void init(int x)
    {
        len = x;
        for(int i = 1; i <= l2[len]; i++)
            for(int j = 1; j + (1 << i) - 1 <= len; j++)
                f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
    }

    inline int query(int l, int r)
    {
        return max(f[l2[r - l + 1]][l], f[l2[r - l + 1]][r - (1 << l2[r - l + 1]) + 1]);
    }
}f, g;
int getans(int y, int pos, int t)
{
    int qr = lower_bound(x + 1, x + n + 1, pos) - x;
    if(qr == n + 1) return y;
    qr--;
    int ql = qr + 1;
    bool flag = 1;
    int cnt = 0;
    t -= x[ql] - pos;
    if(ql == 1 && a[1] > y) return y;
    while(t >= 0)
    {
        int l, r;
//cout <<ql<<" "<< qr << "\n";
        //cnt++;
        //cout << y << endl;
        if(flag)
        {
            l = qr - 1, r = n;
            int nxt = 0;

            while(l <= r)
            {
                int mid  = l + r >> 1;///cout << qr << " " << mid  << " " << f.query(qr, mid) << endl;
                if(y - s[qr] < f.query(qr, mid))
                {

                    nxt = mid;
                    r = mid - 1;
                }
                else l = mid + 1;
            }

            if(x[nxt] - x[qr] > t)
            {
                //cout << x[qr] + t << " " << "\n";
                nxt = upper_bound(x + 1, x  + n + 2, x[qr] + t) - x;
                //cout << nxt << "\n";
                y += s[nxt] - s[qr];
                break;
            }
            //cout << "right" << " " << qr << " " << nxt << "\n";
            //cout << nxt << "\n";
            if(nxt == qr) cnt++;
            y += s[nxt] - s[qr];
            t -= x[nxt] - x[qr];
            qr = nxt;
            //cout << qr << "\n";
            if(qr == n) break;

        }
        else
        {
            //out << "-1";
            l = 1, r = ql;
            int nxt;
            while(l <= r)
            {
                int mid  = l + r >> 1;
                if(y + s[ql - 1] < g.query(ql, mid))
                {
                    nxt = mid;
                    l = mid + 1;
                }
                else r = mid - 1;
            }
            //cout << nxt << "\n";
            if(x[ql] - x[nxt] > t)
            {
                nxt = lower_bound(x + 1, x  + n + 1, x[ql] - t) - x;
                y += s[ql - 1] - s[nxt - 1];
                break;
            }
            //cout << "left" << " " << ql << " " << nxt << "\n";
            if(nxt == ql) cnt++;
            y += s[ql - 1] - s[nxt - 1];
            t -= x[ql] - x[nxt];
            ql = nxt;
            if(ql == 1) break;

        }
        //cout << cnt << endl;
        flag ^= 1;//exit(0);if(cnt >= 5) break;
        if(cnt >= 2) break;
    }
    return y;
}
void solve()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    a[0] = a[n + 1] = inf;
    x[n + 1] = inf;
    x[0] = -inf;
    for(int i = 1; i <= n; i++) s[i] = a[i] + s[i - 1];
    for(int i = 1; i <= n; i++)
    {
        f.f[0][i] = a[i + 1] - s[i];
        g.f[0][i] = a[i - 1] + s[i - 1];
    }
    f.init(n), g.init(n);

    while(q--)
    {
        int b, y, r;
        cin  >> b >> y >> r;
        int t  = getans(b, y, r);
        cout << t << " ";
        //cout << "\n";
    }
    cout << "\n";
}
signed main()
{
    ios::sync_with_stdio(0);
    l2[1] = 0;
    for(int i = 2; i <= N - 5; i++) l2[i] = l2[i >> 1] + 1;
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    T = 0;
    cin >> c >> T;
    while(T--) solve();
}

