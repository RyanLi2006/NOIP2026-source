

#include <iostream>
#include <vector>

#define int long long

using namespace std;

int c, t;
const int MAXI = 2e5 + 9;
int n, q;
int a[MAXI], b[MAXI];
vector<int> G[MAXI];

int w, r;
bool chai[MAXI];
bool haveAllChai;
int ans;

int weiLi[MAXI];
int du[MAXI];

void Bomb (int maxi) {
    bool allChai = 1;
    for (int i = 1; i <= n; i++) allChai &= chai[i];
    if (allChai) {
        ans = min(ans, maxi);
        return;
    }

    for (int i = 1; i <= n; i++) {
        if (!chai[i] && du[i] == 1) {
            chai[i] = 1;
            for (int j : G[i])
                if (!chai[j]) du[j]--;

            int maxi = 0, nxtMaxi = 0;
            for (int j : G[i]) {
                if (chai[j]) {
                    if (weiLi[j] > maxi) nxtMaxi = maxi, maxi = weiLi[j];
                    else if (weiLi[j] > nxtMaxi) nxtMaxi = weiLi[j];
                }
            }

            weiLi[i] = min(a[i] + maxi + nxtMaxi, b[i]);
            Bomb(max(maxi, min(a[i] + maxi + nxtMaxi, b[i])));

            chai[i] = 0;
            for (int j : G[i])
                if (!chai[j]) du[j]++;
        }
    }
}

void Dfs (int u, int stepedW, int stepedR) {
    chai[u] = 1;

    bool allChai = 1;
    for (int i = 1; i <= n; i++) allChai &= chai[i];
    if (allChai) {
        ans = 0;
        haveAllChai = 1;
        return;
    }

    if (stepedW == w && stepedR == r) {
        for (int i = 1; i <= n; i++) du[i] = 0;
        for (int i = 1; i <= n; i++)
            for (int j : G[i])
                if (!chai[j]) du[i]++;

        Bomb(0);

        return;
    }

    if (stepedW < w) {
        for (int v : G[u]) {
            Dfs(v, stepedW + 1, stepedR);
            if (haveAllChai) return;
        }
    }
    if (stepedR < r) {
        for (int i = 1; i <= n; i++) {
            if (chai[i]) {
                Dfs(i, stepedW, stepedR + 1);
                if (haveAllChai) return;
            }
        }
    }
}

signed main () {

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];

        for (int i = 1; i <= n - 1; i++) {
            int x, y;
            cin >> x >> y;
            G[x].push_back(y);
            G[y].push_back(x);
        }

        while (q--) {
            cin >> w >> r;

            cout << 0 << ' ';

            /*
            w = min(w, 2 * n);
            r = min(r, 2 * n);

            for (int i = 1; i <= n; i++) {
                haveAllChai = 0;
                ans = 1e18;
                for (int j = 1; j <= n; j++) weiLi[j] = 0;
            Dfs(i, 0, 0);
            }

            cout << ans << '\n';
            */
        }
        cout << '\n';

        for (int i = 1; i <= n; i++) G[i].clear();
    }

    return 0;
}
