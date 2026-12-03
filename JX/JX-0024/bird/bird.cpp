#include <iostream>
#include <array>
#include <queue>
#include <set>
using namespace std;

const int mod = 1e9 + 7;
int T, n, pw[50];
typedef array<int, 7> ai6;
ai6 a;
queue<ai6> q;
set<ai6> ss;

long long ans;

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    for (cin >> T >> T, pw[0] = 1; T --; ) {
        cin >> n >> pw[1]; ans = 0;
        for (int i = 1; i <= n; i ++)
            cin >> a[i];
        for (int i = 2; i <= n * n; i ++)
            pw[i] = 1ll * pw[i - 1] * pw[1] % mod;
        ss.clear();
        q.push(a); ss.insert(a);
        while (!q.empty()) {
            a = q.front(); q.pop();
            for (int x = 1; x <= n; x ++)
            for (int l = x; l >= 1; l --)
            for (int r = x; r <= n; r ++) {
                ai6 b = a;
                for (int j = l; j <= r; j ++) b[j] = x;
                if (ss.find(b) != ss.end()) continue;
                q.push(b); ss.insert(b);
            }
        } for (auto & b : ss) {
            int s = 0;
            for (int j = 1; j <= n; j ++) s += b[j];
            //cerr << endl;
            ans += pw[s];
        } cout << ans % mod << '\n';
    } return 0;
}
