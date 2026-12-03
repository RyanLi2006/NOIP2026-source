#include<bits/stdc++.h>
using namespace std;

const int N = 5e5+5;
typedef long long ll;
int dis[N], a[N], ps[N];
int c, t, n, q;
bool tag[N];
map <pair <int, int>, bool> vis[N];

struct Magic{
    ll a;
    int x;
}mg[N];

bool cmp(Magic a, Magic b){
    return a.x < b.x;
}

void fx(int pos, ll b, ll r, int dr){
    int u = pos, dir = dr, lf = 1, rt = n;
    ll pw = b, tm = r, ans = b;

    while (tm >= 0 && lf <= rt){
        if (vis[u][make_pair(pw, dir)]) break;
        vis[u][make_pair(pw, dir)] = 1;

        if (!tag[u]){
            if (pw >= a[u]){
                if (u == lf) lf += 1;
                if (u == rt) rt -= 1;
                pw += a[u];
                tag[u] = 1;
            } else dir = -dir;
        }

        tm -= dis[dir == 1 ? u : u - 1], u += dir;
        if ((u < lf && dir == -1) || (u > rt && dir == 1)) break;
    }
    cout << pw << " ";
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    while (t--){
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) cin >> mg[i].a;
        for (int i = 1; i <= n; ++i) cin >> mg[i].x;
        sort(mg + 1, mg + n + 1, cmp);
        for (int i = 1; i <= n; ++i){
            if (i != n) dis[i] = mg[i + 1].x - mg[i].x;
            a[i] = mg[i].a, ps[i] = mg[i].x;
            vis[i].clear();
        }

        while (q--){
            ll b, y, r;
            cin >> b >> y >> r;

            int pos = upper_bound(ps + 1, ps + n + 1, y) - ps;
            if (pos > n){
                cout << b << " ";
                continue;
            }
            memset(tag, 0, sizeof tag);
            fx(pos, b, r - (ps[pos] - y), 1);
        }
        cout << "\n";
    }
    return 0;
}
