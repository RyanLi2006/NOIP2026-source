#include <bits/stdc++.h>
using namespace std;
#define rep(i, a, b) for(int i = (a);i <= (b);i++)
#define quit {cout << b << " ";flag = 1;break ;}
typedef long long ll;
typedef pair<int, int> pii;
const int Max = 5e5+5;
int n, q;
ll a[Max], sum[Max], x[Max];
ll pre[Max][20], suf[Max][20];
void Sparse_Table()
{
    rep(i, 1, n)pre[i][0] = a[i]-sum[i-1];
    rep(k, 1, 19)
    {
        rep(i, 1, n-(1<<k)+1)
        {
            int p = i+(1<<(k-1));
            pre[i][k] = max(pre[i][k-1], pre[p][k-1]);
        }
    }
    rep(i, 1, n)suf[i][0] = a[i]-sum[n]+sum[i];
    rep(k, 1, 19)
    {
        rep(i, 1, n-(1<<k)+1)
        {
            int p = i+(1<<(k-1));
            suf[i][k] = max(suf[i][k-1], suf[p][k-1]);
        }
    }
}
ll query_pre(int l, int r)
{
    int p = __lg(r-l+1);
    return max(pre[l][p], pre[r-(1<<p)+1][p]);
}
ll query_suf(int l, int r)
{
    int p = __lg(r-l+1);
    return max(suf[l][p], suf[r-(1<<p)+1][p]);
}
struct solve
{
void execute(int id)
{
    cin >> n >> q;
    rep(i, 1, n)cin >> a[i], sum[i] = sum[i-1]+a[i];
    rep(i, 1, n)cin >> x[i];
    Sparse_Table();
    while(q--)
    {
        ll b, y, t;cin >> b >> y >> t;
        int pos = upper_bound(x+1, x+n+1, y)-x;
        int l = pos-1, r = pos;bool dir = 1, flag = 0;
        while(((dir&&r <= n)||(!dir&&l >= 1))&&t > 0)
        {
            if(dir)
            {
                int L = r, R = n, res = r-1;
                while(L <= R)
                {
                    int mid = (L+R) >> 1;
                    if(query_pre(r, mid)+sum[r-1] <= b&&abs(y-x[mid]) <= t)L = mid+1, res = mid;
                    else R = mid-1;
                }
                b += sum[res]-sum[r-1];
                if(res == n)quit
                t -= abs(y-x[res+1]);y = x[res+1];
                r = res+1;dir = !dir;
            }
            else
            {
                int L = 1, R = l, res = l+1;
                while(L <= R)
                {
                    int mid = (L+R) >> 1;
                    if(query_suf(mid, l)+sum[n]-sum[l] <= b&&abs(y-x[mid]) <= t)R = mid-1, res = mid;
                    else L = mid+1;
                }
                if(res == l+1)quit
                b += sum[l]-sum[res-1];
                if(res == 1)quit
                t -= abs(y-x[res-1]);y = x[res-1];
                l = res-1;dir = !dir;
            }
        }
        if(!flag)cout << b << " ";
    }
    cout << "\n";
}
}world;
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, me;cin >> c >> me;
    while(me--)world.execute(me);
    return 0;
}