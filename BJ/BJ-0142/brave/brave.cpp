#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int MAXN = 600002;

struct Node
{
    ll v;
    int p;
    ll t;
    int id;
    bool operator< (const Node &t) const
    {
        return v < t.v;
    }
};

int c,T,n,q;
ll a[MAXN];
int x[MAXN];
ll suma[MAXN];
bool vis[MAXN];
Node node[MAXN];

int logg[MAXN];
ll fmaxa[MAXN][22];
void CreateST()
{
    for(int i = 2;i <= n;i++) logg[i] = logg[i / 2] + 1;
    for(int i = 1;i <= n;i++) fmaxa[i][0] = a[i];
    for(int i = 1;i <= 19;i++)
        for(int j = 1;j + (1 << i) - 1 <= n;j++)
            fmaxa[j][i] = max(fmaxa[j][i - 1],fmaxa[j + (1 << (i - 1))][i - 1]);
}

ll QueryMax(int l,int r)
{
    int t = logg[r - l + 1];
    return max(fmaxa[l][t],fmaxa[r - (1 << t) + 1][t]);
}

ll GetS(ll p)
{
    int start = 1;
    if(p < x[1]) return 1;
    if(p > x[n]) return n + 1;
    for(int k = 19;k >= 0;k--)
        if(start + (1 << k) <= n && x[start + (1 << k)] < p)
            start += (1 << k);
    return start + 1;
}

ll ans[MAXN];
void DoC()
{
    sort(node + 1,node + q + 1);
    int cnt = 0;
    for(int i = 1;i <= q;i++)
    {
        ll v = node[i].v,p = node[i].p,t = node[i].t;
        while(cnt + 1 <= n && v + suma[cnt] >= a[cnt + 1]) cnt++;
        if(cnt == 0)
        {
            ans[node[i].id] = v;
            continue;
        }

        int r = 0;
        for(int k = 20;k >= 0;k--)
            if(r + (1 << k) <= n && x[r + (1 << k)] - p <= t)
                r += (1 << k);
        ans[node[i].id] = v + suma[min(cnt,r)];
    }
    for(int i = 1;i <= q;i++)
    {
        cout << ans[i];
        if(i != q) cout << " ";
    }
    cout << '\n';
}

void Clear()
{
    for(int i = 0;i <= max(n,q);i++)
    {
        suma[i] = a[i] = x[i] = logg[i] = vis[i] = ans[i] = 0;
        node[i] = {0};
        memset(fmaxa[i],0,sizeof(fmaxa[i]));
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin >> c >> T;
    while(T--)
    {
        Clear();
        cin >> n >> q;
        for(int i = 1;i <= n;i++)
            cin >> a[i],suma[i] = suma[i - 1] + a[i];
        for(int i = 1;i <= n;i++)
            cin >> x[i];
        for(int i = 1;i <= q;i++)
            cin >> node[i].v >> node[i].p >> node[i].t,node[i].id = i;
        CreateST();

        if(15 <= c && c <= 17)
        {
            DoC();
            continue;
        }
        
        for(int i = 1;i <= q;i++)
        {
            for(int j = 0;j <= n;j++) vis[j] = 0;
            ll v = node[i].v,p = node[i].p,t = node[i].t;
            int noww = GetS(p);
            // cout << noww << " " << n << endl;
            if(noww == n + 1)
            {
                cout << v; if(i != q) cout << " ";
                continue;
            }

            int vv = 1;
            int l = 0,r = 0;
            if(t >= x[noww] - p)
            {
                t -= x[noww] - p;
                p = x[noww];
                if(v >= a[noww])
                    v += a[noww],l = noww,r = noww;
                else
                {
                    vv = -1; vis[noww] = true;
                    if(noww > 1 && t >= (ll)abs(x[noww - 1] - p) && v >= a[noww - 1])
                    {
                        v += a[noww - 1],l = noww - 1,r = noww - 1;
                        t -= (ll)abs(x[noww - 1] - p);
                        p = x[noww - 1];
                        noww--;
                    }
                    else
                    {
                        cout << v; if(i != q) cout << " ";
                        continue;
                    }
                }
            }
            else
            {
                cout << v; if(i != q) cout << " ";
                continue;
            }

            // cout << t << " " << p << " " << v << " " << vv << " " << noww << endl;
            while(t >= 0 && 1 <= noww && noww <= n)
            {
                if(t < (ll)abs(x[noww + vv] - p)) break;
                if(vv == 1 && noww != n && QueryMax(noww + 1,n) < v)
                {
                    int pp = noww;
                    for(int k = 19;k >= 0;k--)
                        if(pp + (1 << k) <= n && t >= x[pp + (1 << k)] - x[noww])
                            pp += (1 << k);
                    v += suma[pp] - suma[noww];
                    break;
                }

                if(vv == -1 && noww != 1 && QueryMax(1,noww - 1) < v)
                {
                    int pp = noww;
                    for(int k = 19;k >= 0;k--)
                        if(pp - (1 << k) >= 1 && t >= x[noww] - x[pp - (1 << k)])
                            pp -= (1 << k);
                    v += suma[noww - 1] - suma[pp - 1];
                    break;
                }

                t -= (ll)abs(x[noww + vv] - p);
                p = x[noww + vv];
                noww += vv;
                if(v >= a[noww])
                    v += a[noww],l = min(l,noww),r = max(r,noww);
                else
                {
                    if(vis[noww]) break;
                    vis[noww] = true;
                    if(vv == 1)
                    {
                        vv = -1;
                        int nxt = (l != 0 ? l : noww + vv);
                        t -= (ll)abs(x[nxt] - p);
                        noww = nxt;
                        p = x[noww];
                    }
                    else
                    {
                        vv = 1;
                        int nxt = (r != 0 ? r : noww + vv);
                        t -= (ll)abs(x[nxt] - p);
                        noww = nxt;
                        p = x[noww];
                    }
                }

                // cout << t << " " << p << " " << v << " " << vv << " " << noww << " " << l << " " << r << endl;
            }

            cout << v; if(i != q) cout << " ";
        }

        cout << '\n';
    }

    return 0;
}