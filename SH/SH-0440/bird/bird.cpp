#include<bits/stdc++.h>
using namespace std;
using ll = long long;

#define sc if(DEBUG) cerr
const bool DEBUG = false;

const int N = 5005, mod = 1e9 + 7;

int n, p, a[N];

int qpow(int x, int y) {
    int res = 1;
    while(y > 0) {
        if(y & 1) res = (ll)res * x % mod;
        x = (ll)x * x % mod;
        y >>= 1;
    }
    return res;
}

namespace BF {
    int solve() {
        set<vector<int>> st;

        vector<int> b(n);
        for(int i = 1; i <= n; ++i) b[i - 1] = a[i];

        queue<vector<int>> q;
        q.push(b);
        while(!q.empty()) {
            vector<int> b = q.front();
            q.pop();
            st.insert(b);

            vector<int> nb = b;
            for(int l = 1; l <= n; ++l)
                for(int r = l; r <= n; ++r)
                    for(int x = l; x <= r; ++x) {
                        for(int i = l; i <= r; ++i) nb[i - 1] = x;
                        if(st.count(nb) == 0) q.push(nb);
                        for(int i = l; i <= r; ++i) nb[i - 1] = b[i - 1];
                    }
        }

        int res = 0;
        for(vector<int> vec : st)
            res = (res + qpow(p, accumulate(vec.begin(), vec.end(), 0))) % mod;

        return res;
    }
}

void solve() {
    cin >> n >> p;
    for(int i = 1; i <= n; ++i) cin >> a[i];

    if(n <= 6) cout << BF::solve() << "\n";
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(false);

    int c, t; cin >> c >> t;
    while(t--) solve();

    return 0;
}
