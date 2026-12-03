#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 100;
int C, T;
int n, q;
struct node {
    int a;
    ll x;
} s[N];
bool vis[N];
ll b, y, r;

void work() {
    bool d = true;
    ll t = 1, cnt = 0;
    for (int i=1; i<=n; i++) vis[i] = false;
    while (t <= r) {
        t++;
        if (d) y++;
        else y--;
        int e = 0;
        for (int i=1; i<=n; i++) {
            if (s[i].x == y && !vis[i]) {
                e = i;
                break;
            }
        }
        if (e == 0) continue;
        if (b >= s[e].a) b += s[e].a, vis[e] = true, cnt = 0;
        else d = !d, cnt++;
        if (cnt >= 2) break;
    }
}

void solve() {
    cin >> n >> q;

    for (int i=1; i<=n; i++) cin >> s[i].a;
    for (int i=1; i<=n; i++) cin >> s[i].x;

    while (q--) {
        cin >> b >> y >> r;
        work();
        cout << b << " ";
    }

    cout << "\n";
}

int main() {

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    cin >> C >> T;

    while (T--) solve();

    return 0;
}
