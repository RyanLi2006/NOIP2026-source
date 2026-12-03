#include <bits/stdc++.h>

using namespace std;

#define int long long

using pii = pair<int, int>; 
using i64 = long long;
using u64 = unsigned long long;

#define fi first
#define se second
#define mkp make_pair

const int mod = 1e9 + 7;

int pw(int a, int b) {
    int r = 1;
    while (b) {
        if (b & 1) r = r * a % mod;
        a = a * a % mod, b >>= 1;
    }
    return r; 
}

int n, p; 

map<vector<int>, int> mp;

void dfs(vector<int> vec) {
    if (mp.find(vec) == mp.end()) {
        mp[vec] = 1; 
    }
    else return; 
    for (int i = 1; i <= n; ++i) {
        for (int l = 1; l <= i; ++l) {
            for (int r = i; r <= n; ++r) {
                vector<int> c = vec;
                for (int j = l; j <= r; ++j) {
                    c[j] = i; 
                }
                dfs(c); 
            }
        }
    }
}

void slv(){
    cin >> n >> p; 
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i];
    dfs(a); 
    int res = 0; 
    for (auto ss : mp) {
        vector<int> vec = ss.first;
        int s = 0; 
        for (int i = 1; i < vec.size(); ++i) {
            s += vec[i];
        }
        res = (res + pw(p, s)) % mod; 
    }
    cout << res << '\n';
    mp.clear();
}


signed main(){
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T--) slv(); 

    return 0; 
}