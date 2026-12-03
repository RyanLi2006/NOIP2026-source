#include <fstream>
#include <queue>
#include <map>
#include <vector>
using namespace std;
using i64 = long long;
ifstream fin("bird.in");
ofstream fout("bird.out");
constexpr int MAXN = 5e3 + 5;
constexpr int mod = 1e9 + 7;
int a[MAXN];
map<vector<int>, bool> vis;
queue<vector<int> > q;
i64 qpow(i64 a, i64 b) {
    i64 res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
int main() {
    int c, t;
    fin >> c >> t;
    while (t--) {
        vis.clear();
        while (!q.empty()) q.pop();
        int n, p;
        fin >> n >> p;
        vector<int> orig;
        orig.push_back(0);
        for (int i = 1; i <= n; ++i) {
            fin >> a[i];
            orig.push_back(a[i]);
        }
        q.push(orig);
        vis[orig] = 1;
        while (!q.empty()) {
            vector<int> res = q.front();
            q.pop();
            for (int l = 1; l <= n; ++l)
                for (int r = l; r <= n; ++r)
                    for (int x = l; x <= r; ++x) {
                        vector<int> tmp = res;
                        for (int i = l; i <= r; ++i) tmp[i] = x;
                        if (vis.count(tmp)) continue;
                        q.push(tmp);
                        vis[tmp] = 1;
                    }
        }
        i64 ans = 0;
        for (const pair<vector<int>, bool> res : vis) {
            vector<int> tmp = res.first;
            i64 sum = 0;
            for (int i = 1; i <= n; ++i) sum += tmp[i];
            ans += qpow(p, sum);
            ans %= mod;
        }
        fout << ans << '\n';
    }
    return 0;
}
