#include<bits/stdc++.h>
#define int long long
const int N = 5e6 + 10;
using namespace std;
int c[N], vis[N], pre[N], tmp[N];
map<int, int> mp;

struct node {
    int x, y;
} a[N];

bool cmp(node a, node b) {
    return a.y < b.y;
}

int sch(int l, int r, int x) {
    while (l < r) {
        int mid = l + r + 1 >> 1;
            cout << mid << endl;
        if (a[mid].y < x) r = mid;
        else l = mid + 1;
    }
    return l;
}

void solve() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i ++)
        cin >> a[i].x;
        int maxn = -1e18, minn = 1e18;
    for (int i = 1; i <= n; i ++) {
        cin >> a[i].y;
        maxn = max(maxn, a[i].y);
        minn = min(minn, a[i].y);
    }
    sort(a + 1, a + 1 + n, cmp);
    for (int i = 1; i <= q; i ++) {
        int b, y, r;
        cin >> b >> y >> r;
        for (int i = 1; i <= n; i ++) vis[i] = 0;
        for (int i = 1; i <= n; i ++) {
            c[a[i].y] = a[i].x;
            mp[a[i].y] = i;
        }
        if (y <= minn && b < a[minn].x || y >= maxn && b < a[maxn].x) {
            cout << b << ' ';
            continue;
        }
        int st = 0;
        if (a[minn].y < y) st = 1;
        for (int i = 2; i <= n; i ++) {
            if (a[minn - 1].y < y && y < a[minn].y) {
                st = i;
                break;
            }
        }
        int fg = 0;
        if (a[maxn].y > y) st = n + 1;
//        cout << ". " << st << ' ' << maxn <<endl;
        int fail = 0;
        while (1) {
//                cout <<"#  " << r << ' ' << b << ' ' << st << endl;
            if (!fg) st ++, r -= abs(a[st].y - a[st - 1].y);
            else st --, r -= abs(a[st + 1].y - a[st].y);
            if(vis[st]) continue;
            if (r < 0 || st > n && !fg || st < 1 && fg) break;
            if (b >= a[st].x) {
                fail = 0;
                b += a[st].x;
                vis[st] = 1;
            }
            else {
                if (fail > 2) break;
                fg = !fg;
            }
        }
        cout << b << '\n';
    }
    cout << '\n';
    return;
}

signed main() {
    int c, t;
    cin >> c >> t;
    while (t --)
        solve();
    return 0;
}
