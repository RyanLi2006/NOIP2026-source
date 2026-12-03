#include <bits/stdc++.h>
#define long long

using namespace std;

const int N = 5e5 + 5;
int test, n, q, mon[N], pos[N], att, st, ti;
set<int> s;
map<int, int> mp;

void solve() {
    s.clear();
    mp.clear();
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> mon[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> pos[i];
    }
    for (int i = 1; i <= n; i++) {
        s.insert(pos[i]);
        mp[pos[i]] = mon[i];
    }
    while (q--) {
        cin >> att >> st >> ti;
        int dir = 1;
        while (ti) {
            auto nxt = s.lower_bound(st);
            if (dir == -1) nxt = prev(nxt);
            if (nxt == s.end()) break;
            if (abs(st - *nxt) <= ti) {
                ti -= abs(st - *nxt);
                st = *nxt;
                if (att >= mp[*nxt]) {
                    att += mp[*nxt];
                    s.erase(*nxt);
                } else {
                    dir = -dir;
                }
            } else {
                break;
            }
        }
        cout << att << ' ';
    }
    cout << endl;
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T = 1;
    cin >> test >> T;
    while (T--) {
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
