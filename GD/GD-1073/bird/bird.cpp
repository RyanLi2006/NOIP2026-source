#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod = 1000000007;
int n, p, ans, pw[1010];
unordered_map <string, bool> mp;
void search(vector <int> cur) {
    string str;
    for (int i = 1; i <= n; i++) str += (char)(cur[i] + '0');
    if (mp[str]) return;
    mp[str] = true;
    int s = 0;
    for (int i = 1; i <= n; i++) s += cur[i];
    ans = (ans + pw[s]) % mod;
    vector <int> nxt;
    for (int L = 1; L <= n; L++) for (int R = L; R <= n; R++) for (int m = L; m <= R; m++) {
        nxt = cur;
        for (int i = L; i <= R; i++) nxt[i] = m;
        search(nxt);
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--) {
        mp.clear();
        cin >> n >> p;
        pw[0] = 1;
        for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
        ans = 0;
        vector <int> a(n + 10);
        for (int i = 1; i <= n; i++) cin >> a[i];
        search(a);
        cout << ans << '\n';
    }
    return 0;
}