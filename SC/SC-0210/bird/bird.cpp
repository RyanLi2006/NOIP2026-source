#include <cstdio>
#include <cstring>
#include <climits>
#include <cctype>
#include <cmath>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <set>
#include <utility>
#include <queue>
#include <iostream>
#define FILENAME "bird"
#define int long long
#define mod(x) ((x) % MODNUM)

const int MAXN = 5024;
const int MODNUM = 1000000007ll;

int n, p;
int a[MAXN], pw[MAXN];

void read() {
    std::cin >> n >> p;
    for (int i = 1; i <= n; ++i) std::cin >> a[i];
    pw[0] = 1;
    for (int i = 1; i < MAXN; ++i) pw[i] = mod(pw[i-1] * p);
}

namespace solvebf {
std::vector<bool> vis;
int bases[8] = {1,8
,64,
512,
4096,
32768,
262144,
2097152};
int ans;
void dfs(int *arr) {
    int h = 0;
    for (int i = 0; i < n; ++i) {
        h += arr[i] * bases[i];
    }
    // printf("VISIT(h=%lld):", h);
    // for (int i = 0; i < n; ++i) {
    //     printf(" %lld", arr[i]);
    // }
    // putchar('\n');
    if (vis[h]) return;
    vis[h] = true;

    

    int tot = 0;
    for (int i = 0; i < n; ++i) {
        tot += arr[i];
    }
    ans = mod(ans + pw[tot]);

    int *nw = new int[n];
    for (int i = 0; i < n; ++i) {
        for (int l = 0; l <= i; ++l) {
            for (int r = i; r < n; ++r) {
                // printf("%lld, %lld, %lld\n", i, l, r);
                memcpy(nw, arr, sizeof(int) * n);
                for (int j = l; j <= r; ++j) {
                    nw[j] = i + 1;
                }
                dfs(nw);
            }
        }
    }
    
    delete[] nw;
}
void solve() {
    vis = std::vector<bool>(25600000, false);
    ans = 0;
    dfs(a + 1);
    std::cout << ans << '\n';
}
}; // namespace solvebf

namespace solveAB {
    const int MAXNDEF = 82;

    struct State {
        int l, r, L, R;
    };


    void solve() {

    }

}; //namespace solveAB

signed main() {
    freopen(FILENAME ".in", "r", stdin);
    freopen(FILENAME ".out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int c, t;
    std::cin >> c >> t;
    while (t--) {
        read();
        solvebf::solve();
    }

    std::cout.flush();
    fclose(stdin);
    fclose(stdout);
    return 0;
}