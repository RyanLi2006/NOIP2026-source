#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 5e3 + 53;
const int MOD = 1e9 + 7;

int CaseID;

int n, p;
vector<int>a;

int HASH_vec(vector<int>p) {
    int res = 0;
    for(int s : p)res = (1LL * res * (n + 1) + s) % MOD;
    return res;
}

map<int, int>vi;
int cnt[MAXN * MAXN];

void dfs(vector<int>p) {
    if(vi.count(HASH_vec(p)))return;
    int sum = 0;
    for(int s : p){
        sum += s;
        // cout << s << ' ';
    }
    cnt[sum]++;
    // cout << '\n';
    vi[HASH_vec(p)] = sum;
    for(int l = 0; l < n; l++) {
        for(int r = l; r < n; r++) {
            vector<int>tmp = p;
            for(int v = l; v <= r; v++) {
                for(int g = l; g <= r; g++) {
                    tmp[g] = v + 1;
                }
                dfs(tmp);
            }
        }
    }
}

int qpow(ll a, int b) {
    int res = 1;
    for(; b; b >>= 1) {
        if(b & 1)res = res * a % MOD;
        a = a * a % MOD;
    }
    return res;
}

void solve() {
    cin >> n >> p;
    a.assign(n, 0);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    if(CaseID <= 9) {
        dfs(a);
        int ans = 0;
        for(auto q : vi) {
            (ans += qpow(p, q.second)) %= MOD;
        }
        vi.clear();
        cout << ans << '\n';
    } else {
        cout << qpow(p, HASH_vec(a)) << '\n';
    }
    // for(int i = 1; i <= n * n; i++) {
    //     cout << cnt[i] << ' ';
    // }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int T;
    for(cin >> CaseID >> T; T--; solve());
    return 0;
}