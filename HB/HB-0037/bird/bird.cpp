#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, T;
const int N = 5e3 + 10;
int a[N], n, p;
const int Mod = 1e9 + 7;
int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res *= a, res %= Mod;
        a *= a, a %= Mod;
        b >>= 1;
    }
    return res;
}
map<int, bool> mp;
int chan(vector <int> v) {
    int res = 0;
    for (auto x: v) res = res * 10 + x;
    return res;
}
int ans = 0;
int cnt[10];
void dfs(vector <int> now) {
    if (mp[chan(now)]) return;
    int res = 0;
    for (int i = 1; i <= n; i++) {
        res += now[i];
        cnt[now[i]]++;
        // cout << now[i] << " ";
    }
    mp[chan(now)] = 1;
    // cout << 21893798213;
    // cout << endl;
    res %= Mod;;

    ans += qpow(p, res);
    ans %= Mod;
    for (int i = 1; i <= n; i++) {
        for (int l = 1; l <= n; l++) {
            for (int r = 1; r <= n; r++){

                vector<int> nxt;
                for (auto x: now) nxt.push_back(x);
                if (!(l <= i && i <= r)) continue;
                // cout << l << " " << r << " " << i << endl;
                for (int j = l; j <= r; j++) {
                    nxt[j] = i;
                }
            // for (int i = 1; i <= n; i++) cout << nxt[i] << " ";
            // cout << endl;
                // cout << chan(nxt) << endl;
                dfs(nxt);
            }
        }
        
    }
}
void Main() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
    if (c == 1 || c == 2) {
        memset(cnt, 0, sizeof(cnt));
        ans = 0;
        p %= Mod;
        mp.clear();
        vector<int> st;
        st.push_back(0);
        for (int i = 1; i <= n; i++) st.push_back(a[i]);
        dfs(st);
        cout << ans << endl;
        int an = 0;
        for (int i = 0; i <= n; i++) cout << cnt[i] << " ", an += cnt[i];
        cout << endl;
        cout << qpow(p, an) * an % Mod<< "\n";
    }
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    while (T--) Main() ;
    return 0;
}