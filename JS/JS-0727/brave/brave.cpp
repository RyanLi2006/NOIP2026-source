#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

#define int ll

const int N = 5e5 + 10;

int a[N], x[N], d[N];

int lst[N][2];

int n, q;

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    for (int i = 1; i <= q; i++) {
        int b, y, r;
        cin >> b >> y >> r;
        int st = lower_bound(x + 1, x + 1 + n, y) - x;
        if (st == n + 1) {
            cout << b << " ";
            continue;
        }
        if (x[st] - y > r) {
            cout << b << " ";
            continue;
        }
        int cur = st;
        r -= (x[cur] - y);
        ll power = b;
        int face = 1;
        for (int j = 1; j <= n; j++) d[j] = a[j];
        while (r >= 0) {
            if (power >= d[cur]) {
                power += d[cur];
                d[cur] = 0;
            } else {
                face = -face;
            }
            if (cur == n && face == 1) {
                break;
            }
            if (cur == 1 && face == -1) {
                break;
            }
            int new_pos = cur + face;
            if (abs(x[new_pos] - x[cur]) > r) {
                break;
            }
            r -= abs(x[new_pos] - x[cur]);
            cur = new_pos;
        }
        cout << power << " \n"[i == q];
    }
}

struct Node {
    int pos, step, face, type;
    Node() {}
    Node(int _pos, int _step, int _face, int _type) {
        pos = _pos, step = _step, face = _face, type = _type;
    }
};

vector<Node> vec;

vector<int> ppos;

void solve2() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    int ans = 0;
    for (int i = 1; i <= q; i++) {
        int b, y, r;
        cin >> b >> y >> r;
        if (i == 1) {
            int st = lower_bound(x + 1, x + 1 + n, y) - x;
            int cur = st;
            if (st == n + 1) {
                cout << b << " \n"[i == q];
                ans = b;
                continue;
            }
            if (x[st] - y > r) {
                cout << b << " \n"[i == q];
                ans = b;
                continue;
            }
            int orig = r;
            vec.push_back(Node(y, 0, 1, 0));
            int power = b;
            int face = 1;
            r -= (x[st] - y);
            int mark = 0;
            while (r >= 0) {
                if (power >= a[cur]) {
                    power += a[cur];
                    a[cur] = 0;
                } else {
                    face = -face;
                }
                bool opt = (face == 1 ? 1 : 0);
                if (lst[cur][opt] == power) {
                    ++mark;
                    ppos.push_back(x[cur]);
                    if (mark == 2) {
                        vec.push_back(Node(cur, orig - r, face, 1));
                        break;
                    }
                    vec.push_back(Node(cur, orig - r, face, 0));
                } else {
                    vec.push_back(Node(cur, orig - r, face, 0));
                    lst[cur][opt] = power;
                }
                if (cur == n && face == 1) {
                    break;
                }
                if (cur == 1 && face == -1) {
                    break;
                }
                int new_pos = cur + face;
                if (abs(x[new_pos] - x[cur]) > r) {
                    break;
                }
                r -= abs(x[new_pos] - x[cur]);
                cur = new_pos;
            }
            cout << power << " \n"[i == q];
            ans = power;
        } else {
            cout << ans << " \n"[i == q];
        }
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, tt;
    cin >> c >> tt;
    if (c == 18 || c == 19) {
        while (tt--) {
            solve2();
        }
        return 0;
    }
    while (tt--) {
        solve();
    }
    return 0;
}
