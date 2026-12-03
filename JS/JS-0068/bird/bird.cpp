#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAX_SIZE = 1024;

bool Mbeg;

const int N = 5005, P = 1e9 + 7;

int n, p, a[N], pw[N*N];

set<vector<int> > st;

void work(int cid, int tid) {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
    pw[0] = 1;
    for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % P;
    st.clear();
    queue<vector<int> > q;
    q.push(vector<int>(a + 1, a + n + 1));
    st.emplace(vector<int>(a + 1, a + n + 1));
    int ans = 0;
    while (q.size()) {
        auto now = q.front(); q.pop();
        ans = (ans + pw[accumulate(now.begin(), now.end(), 0ll)]) % P;
        for (int l = 0; l < n; l++) {
            for (int r = l; r < n; r++) {
                for (int x = l + 1; x <= r + 1; x++) {
                    vector<int> nx = now;
                    for (int k = l; k <= r; k++) nx[k] = x;
                    if (!st.count(nx)) {
                        st.insert(nx);
                        q.push(nx);
                    }
                }
            }
        }
    }
    cout << ans << '\n';
}

bool Med;

signed main() {
    int mem_sz = abs(&Mbeg-&Med);
    cerr << mem_sz*1.0/1024/1024 << " MB\n";
    if (mem_sz > (MAX_SIZE - 5) * 1024 * 1024) {
        cerr << "MLE\n";
    }
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    clock_t st = clock();
    int c, T = 1;
    cin >> c >> T;
    for (int i = 1; i <= T; i++) work(c, i);
    clock_t ed = clock();
    cerr << (ed-st)*1.0/CLOCKS_PER_SEC << " ms\n";
    return 0;
}