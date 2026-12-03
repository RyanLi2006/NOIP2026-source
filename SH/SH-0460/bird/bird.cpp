// bird

#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 2e6 + 10, MOD = 1e9 + 7;
vector<int> gVec[N];
int gA[N], n, p;
bool gVis[N];

inline int Qp(int x, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = (res * x) % MOD;
        x = (x * x) % MOD; b /= 2;
    } return res;
}

inline int Cal(vector<int> &vec) {
    int ans = 0;
    for (int i = 1; i <= n; i++) ans = (ans * (n + 1) + vec[i]);
    return ans;
}

inline int F(int f) {
    int sum = 0;
    while (f) sum += (f % (n + 1)), f /= (n + 1);
    return Qp(p, sum);
}

void Dfs(int x, vector<int> vec) {
    if (x > n) {
        for (int i = 1; i <= n; i++)
            for (int j = i; j <= n; j++)
                for (int k = j; k <= n; k++) {
                    vector<int> now = vec;
                    for (int p = i; p <= k; p++) now[p] = j;
                    gVec[Cal(vec)].push_back(Cal(now));
                }
        
        return;
    }

    for (int i = 0; i <= n; i++)
        vec[x] = i, Dfs(x + 1, vec);
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);

    int t;
    cin >> t >> t;

    while (t--) {
        cin >> n >> p;

        vector<int> vec(n + 10, 0LL);
        for (int i = 1; i <= n; i++) cin >> vec[i];

        vector<int> res(n + 10, 0LL);
        Dfs(1, res);

        int st = Cal(vec); queue<int> que; que.push(st); gVis[st] = true; int ans = F(st);
        while (!que.empty()) {
            int u = que.front();
            que.pop();

            for (auto to : gVec[u])
                if (!gVis[to]) {
                    gVis[to] = true;
                    que.push(to);
                    ans = (ans + F(to)) % MOD;
                }
        }

        cout << ans << endl;
        for (int i = 0; i < N; i++) gVec[i].clear(), gVis[i] = false;
    }

    return 0;
}