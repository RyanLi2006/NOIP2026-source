#include <bits/stdc++.h>
#define x first
#define y second
#define pb push_back
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair <int,int> PII;
template <typename T1,typename T2> void tomax (T1 &x,T2 y) {
    if (y > x) x = y;
}
template <typename T1,typename T2> void tomin (T1 &x,T2 y) {
    if (y < x) x = y;
}
#define endl '\n'
int tid;
const int N = 200010;
int n,q;
vector <int> g[N];
int a[N],b[N];
namespace sub1 {
const int N1 = 15,M = (1 << 12) + 10;
int f[N1][M][N1];
vector <int> vec;
int _ans;
int w[N1];
void DFS1 (int u,int fa,int s) {
    vec.pb (u);
    for (int v : g[u]) {
        if (v == fa || (s >> v - 1 & 1)) continue;
        DFS1 (v,u,s);
    }
}
void DFS2 (int u,int fa,int s) {
    vector <int> vec;
    for (int v : g[u]) {
        if (v == fa || (s >> v - 1 & 1)) continue;
        DFS2 (v,u,s);
        vec.pb (w[v]);
    }
    vec.pb (0),vec.pb (0);
    sort (vec.begin (),vec.end (),greater <int> ());
    w[u] = min ((LL)a[u] + vec[0] + vec[1],(LL)b[u]);
    tomax (_ans,w[u]);
}
void main () {
    while (q--) {
        int w,r;
        cin >> w >> r;
        tomin (r,n);
        memset (f,0x3f,sizeof (f));
        deque <tuple <int,int,int> > que;
        for (int i = 1;i <= n;i++) f[i][(1 << i - 1)][0] = 0,que.pb (make_tuple (i,1 << i - 1,0));
        while (que.size ()) {
            auto [u,s,t] = que.front ();
            que.pop_front ();
            for (int v : g[u]) {
                int ns = s | (1 << v - 1);
                if (f[v][ns][t] > f[u][s][t] + 1) {
                    f[v][ns][t] = f[u][s][t] + 1;
                    que.pb (make_tuple (v,ns,t));
                }
            }
            for (int v = 1;v <= n;v++) {
                if (s >> v - 1 & 1) {
                    if (t + 1 <= n && f[v][s][t + 1] > f[u][s][t]) {
                        f[v][s][t + 1] = f[u][s][t];
                        // cout << v << ' ' << s << ' ' << t + 1 << " " << "-==-=-=" << endl;
                        que.push_front (make_tuple (v,s,t + 1));
                    }
                }
            }
        }
        int ans = 1e9;
        for (int s = 0;s < 1 << n;s++) {
            bool ok = 0;
            int minx = 1e9;
            for (int i = 1;i <= n;i++) {
                tomin (minx,f[i][s][r]);
                if (f[i][s][r] <= w) {
                    ok = 1;
                    break;
                }
            }
            if (!ok) continue;
            // cout << s << endl;
            int res = 0;
            for (int i = 1;i <= n;i++) {
                if (s >> i - 1 & 1) continue;
                vec.clear ();
                DFS1 (i,-1,s);
                int _res = 1e9;
                for (int x : vec) {
                    _ans = 0;
                    DFS2 (x,-1,s);
                    tomin (_res,_ans);
                }
                tomax (res,_res);
            }
            tomin (ans,res);
        }
        cout << ans << ' ';
    }
    cout << endl;
}
}
void mian () {
    cin >> n >> q;
    for (int i = 1;i <= n;i++) cin >> a[i] >> b[i],g[i].clear ();
    for (int i = 1;i <= n - 1;i++) {
        int a,b;
        cin >> a >> b;
        g[a].pb (b),g[b].pb (a);
    }
    sub1 :: main ();
    return ;
}
int main () {
    freopen ("bomb.in","r",stdin);
    freopen ("bomb.out","w",stdout);
    ios :: sync_with_stdio (0),cin.tie (0),cout.tie (0);
    int T = 1;
    cin >> tid >> T;
    while (T--) mian ();
    return 0;
}