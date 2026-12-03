#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef long long LL;

const int N = 500005;

int c, t;
int n, q, a[N], x[N], s[N], d[N];
bool vis[N];

void work() {
    cin >> n >> q;
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=n;i++) cin >> x[i];
    if(c >= 15 && c <= 17) {
        for(int i=1;i<=n;i++) x[i] -= x[1];
        for(int i=1;i<=n;i++) s[i] = s[i-1] + a[i];
        for(int i=1;i<=n;i++) d[i] = a[i]-s[i-1];
        for(int i=1;i<=n;i++) d[i] = max(d[i], d[i-1]);
        while(q--) {
            int b, y, r;
            cin >> b >> y >> r;
            int idx = lower_bound(d+1, d+n+1, b) - d;
            int idx2 = lower_bound(x+1, x+n+1, r-(x[1]-y)) - x;
            cout << s[min(idx, idx2)]+b << ' ';
        }
        cout << '\n';
        return;
    }
    vector<int> vx;
    for(int i=1;i<=n;i++) 
        vx.push_back(x[i]);
    while(q--) {
        int b, y, r;
        cin >> b >> y >> r;
        int st = lower_bound(vx.begin(), vx.end(), y) - vx.begin();
        if(st == n) {
            cout << b << ' ';
            continue;
        }
        for(int i=0;i<n;i++) vis[i] = false;
        r -= vx[st]-y;
        int now = st, d = 1;
        while(r >= 0) {
            if(b >= a[now+1]) { b += a[now+1]; vis[now] = true; }
            else d = -d;
            int yu = now;
            now += d;
            while(now < n && now >= 0 && vis[now]) now += d;
            if(now >= n || now < 0) break;
            r -= abs(vx[yu]-vx[now]);
        }
        cout << b << " ";
    }
    cout << '\n';
}

signed main() {
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--) { work(); }
    return 0;
}