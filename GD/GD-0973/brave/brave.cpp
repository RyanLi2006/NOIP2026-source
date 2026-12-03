#include<bits/stdc++.h>
using namespace std;

using ll = long long;
constexpr int N = 5e5 + 7;

struct mst {
    ll a, x;
    bool save;
};
int n, q;
int c, t;
mst s[N], f[N];

int find_pos(int yz) {
    int l = 1, r = n, ans = 0;
    while (l <= r) {
        int mid = l + r >> 1;
        if (s[mid].x >= yz && s[mid].save == 1) {
            r = mid - 1;
            ans = mid;
        } else l = mid + 1;
    }
    return ans;
}

bool cmp(const mst& A, const mst& B) {
    return A.x < B.x;
}

void init() {
    sort(s + 1, s + n + 1, cmp);
}

void read() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) { cin >> s[i].a; }
    for (int i = 1; i <= n; i++) { cin >> s[i].x; s[i].save = 1; }
    init();
}

void sol(){
    while (q--) {
        ll b, y, r;
        cin >> b >> y >> r;
        if (y > s[n].x || (y < s[n].x && s[n].x - y < r)) { cout << b << " "; continue; }
        ll ans = b;
        while (r) {
            ll yz = s[find_pos(y)].x;
            ll dis = abs(y - yz);
            if (dis > r) break;
            else {
                r -= dis;
                if (ans < s[yz].a) {
                    // turn
                } else {
                    ans += s[yz].a;
                    s[yz].save = 0;
                }
            }
            y = yz;
        }
        cout << ans << " ";
    }
    cout << "\n";
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;

    while (t--) {
        read();
        sol();
    }


    return 0;
}


/*
#include<bits/stdc++.h>
using namespace std;

using ll = long long;
constexpr int N = 5e5 + 7;

struct mst {
    int a, x;
    bool save;
};

struct Node {
    int v, w, d;
};
int n, q;
int c, t;
mst s[N], f[N];
vector<Node> g[N];
vector<int> ys;

int find_pos(int yz) {
    int l = 1, r = n, ans = 0;
    while (l <= r) {
        int mid = l + r >> 1;
        if (s[mid].x >= yz && s[mid].save == 1) {
            r = mid - 1;
            ans = mid;
        } else l = mid + 1;
    }
    return ans;
}

void sol(ll b, int y, ll r) {
    int yz = find_pos(y);
    cout << yz << "\n";
    for (int i = 1; i < n; i++) {
        g[i].push_back({i + 1, s[i].a, abs(s[i].x - s[i + 1].x)});
        g[i + 1].push_back({i, s[i].a, abs(s[i].x - s[i + 1].x)});
    }
    g[n + 1].push_back({yz, s[yz].a, abs(s[yz].x - y)});
    g[n + 1].push_back({yz - 1, s[yz - 1].a, abs(s[yz - 1].x - y)});
    g[yz].push_back({n + 1, s[yz].a, abs(s[yz].x - y)});
    g[yz - 1].push_back({n + 1, s[yz - 1].a, abs(s[yz - 1].x - y)});

    cout << n << "\n";
    for (int i = 1; i <= n; i++) {
        cout << g[i][0].v << " " << g[i][1].v << "\n";
    }
    cout << "\n";
}

void init() {
    sort(ys.begin(), ys.end());
    ys.erase(unique(ys.begin(), ys.end()), ys.end());
}

void read() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> s[i].a;
    for (int i = 1; i <= n; i++) {
        cin >> s[i].x;
        ys.push_back(s[i].x);
        s[i].save = 1;
    }
    init();
    while (q--) {
        ll b, y, r; cin >> b >> y >> r;
        sol(b, y, r);
    }
}

void INIT() {
    for (int i = 0; i < n; i++) s[i] = {0, 0, 0};
    for (int i = 0; i < n; i++) g[i].clear();
    ys.clear();
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    freopen("a.in", "r", stdin);
    freopen("a.out", "w", stdout);

    cin >> c >> t;

    while (t--) {
        INIT();
        read();
    }


    return 0;
}
*/ 
