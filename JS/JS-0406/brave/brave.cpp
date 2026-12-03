#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
ll v[N], pos[N];
struct node{
    ll b, y, r;
};
node a[N];
int vt[N];
//int dis[N];
//int pri[N];
bool vis[N];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.in", "w", stdout);
    int c, T;
    cin >> c >> T;
    while(T--)
    {
        memset(vis, 0, sizeof vis);
        memset(pos, 0, sizeof pos);
        memset(v, 0, sizeof v);
        memset(vt, 0, sizeof vt);
        int n, q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++)
            cin >> v[i];
        for(int i = 1; i <= n; i++)
            cin >> pos[i];
        for(int i = 1; i <= q; i++)
            cin >> a[i].b >> a[i].y >> a[i].r;
        /*for(int i = 2; i <= n; i++)
            dis[i] = pos[i] - pos[i - 1];
        for(int i = 1; i <= n; i++)
            pri[i] = dis[i - 1] + dis[i];*/
        for(int i = 1; i <= q; i++)
        {
            int tot = 0;
            ll tim = a[i].r;
            ll p = a[i].y;
            ll sum = a[i].b;
            bool d = 1;
            if(p <= pos[1]) tot = 1;
            if(p > pos[n])
            {
                cout << sum << ' ';
                continue;
            }
            for(int i = 1; i < n; i++)
                if(p >= pos[i] && p <= pos[i + 1]) tot = i + 1;
            int cnt = 0;
            //cout << tot << "\n";
            while(1)
            {
                if(tot <= 1 && d ==0) break;
                if(tot >= n && d == 1) break;
                while(1)
                {
                    if(vis[tot] == 1)
                    {
                        if(d == 1) tot+= 1;
                        else tot -= 1;
                    }
                    else
                    {
                        break;
                    }
                }
                ll dist = abs(pos[tot] - p);
                if(tim - dist >= 0)
                {
                    vt[tot]++;
                    tim -= dist;
                    if(v[tot] <= sum) sum += v[tot], vis[tot] = 1, p = pos[tot];
                    else
                    {
                        if(d) d = 0;
                        else d = 1;
                    }
                }
                if(tim - dist < 0) break;
                if(vt[tot] >= 2) cnt++;
                if(cnt >= 2) break;
            }
            cout << sum << " ";
        }
        cout << "\n";
    }
    return 0;
}
