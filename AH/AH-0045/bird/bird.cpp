#include <bits/stdc++.h>
#define upw(i, a, b) for(int i = (a); i <= (b); ++i)
#define dnw(i, a, b) for(int i = (a); i >= (b); --i)
using namespace std;

#define pii pair<int, int>
#define inf 0x3f3f3f3f
#define Linf 0x3f3f3f3f3f3f3f3f
#define all(v) v.begin(), v.end()
template<class T> bool vmax(T &a, T b) {
    return b > a ? (a = b, 1) : 0;
}
template<class T> bool vmin(T &a, T b) {
    return b < a ? (a = b, 1) : 0;
}
template<class T> void Cl(T &a) {
    T().swap(a);
}

signed Case;
const int N = 5005;

const int P = 1e9 + 7;

int n, p, a[N];

namespace sub1 {
    int pw[N * N];
    void main() {
        cin >> n >> p;
        pw[0] = 1;
        upw(i, 1, n * n) pw[i] = 1ll * p * pw[i - 1] % P;
        vector<int> a(n);
        upw(i, 0, n - 1) cin >> a[i];
        int ans = 0;
        queue<vector<int> > q;
        map<vector<int>, int> mp;
        mp[a] = 1, q.push(a);
        while(!q.empty()) {
            vector<int> b = q.front(); q.pop();
            int sum = 0;
            for(auto i : b) sum += i;
            ans = (ans + pw[sum]) % P;
            upw(i, 0, n - 1) upw(j, i, n - 1) {
                upw(x, i + 1, j + 1) {
                    vector<int> c = b;
                    upw(k, i, j) c[k] = x;
                    if(mp.find(c) == mp.end()) {
                        mp[c] = 1;
                        q.push(c);
                    }
                }
            }
        }
        cout << ans << '\n';
    }
}

void WaterM() {
    if(Case <= 2) return sub1::main();
}

signed main() {
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    signed _ = 1;
    scanf("%d", &Case);
    scanf("%d", &_);
    upw(round, 1, _) WaterM();
    return 0;
}