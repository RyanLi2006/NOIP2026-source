#include <iostream>
#include <cstdio>
#include <set>
#include <vector>
using namespace std;
const int N = 5005;
const int mod = 1e9 + 7;
#define ll long long
int n, p; ll ans, pw[N * N]; vector<int> a;
set<vector<int> > st;
void dfs(vector<int>&a) {
    st.insert(a); 
    int sum = 0;
    for (int i = 1; i <= n; i++) sum += a[i];
    ans = (ans + pw[sum]) % mod;
    for (int l = 1; l <= n; l++) for (int r = l; r <= n; r++) for (int i = l; i <= r; i++) {
        vector<int> b = a;
        for (int j = l; j <= r; j++) b[j] = i;
        if (st.find(b) == st.end()) dfs(b);
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> n >> p; ans = 0; a.resize(n + 1, 0);
        for (int i = 1; i <= n; i++) cin >> a[i]; pw[0] = 1;
        for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
        dfs(a); cout << ans << endl;
    }
    return 0;
}