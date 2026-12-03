

#include <iostream>
#include <unordered_set>

#define int long long

using namespace std;

const int mod = 1e9 + 7;

int c, t;
const int MAXI = 5009;
int n, p;
int a[MAXI];

const int base1 = 987654321, base2 = 123456789;
const int mod1 = 1e9 + 7, mod2 = 998244353;
unordered_set<long long> st;
int ans;

int Power (int num, int x) {
    if (!x) return 1;
    if (x & 1) return Power(num, x - 1) * num % mod;
    int solo = Power(num, x / 2);
    return solo * solo % mod;
}

void Dfs () {
    int num1 = 0, num2 = 0;
    for (int i = 1; i <= n; i++) num1 = (num1 * base1 % mod1 + a[i]) % mod1;
    for (int i = 1; i <= n; i++) num2 = (num2 * base2 % mod2 + a[i]) % mod2;
    if (st.find(num1 + num2 * 1e9) == st.end()) {
        st.insert(num1 + num2 * 1e9);

        int S = 0;
        for (int i = 1; i <= n; i++) S += a[i];
        (ans += Power(p, S)) %= mod;
    }
    else return;

    int oriA[7];
    for (int x = 1; x <= n; x++) {
        for (int l = 1; l <= x; l++) {
            for (int i = l; i <= n; i++) oriA[i] = a[i];
            for (int i = l; i <= x - 1; i++) a[i] = x;
            for (int r = x; r <= n; r++) a[r] = x, Dfs();
            for (int i = l; i <= n; i++) a[i] = oriA[i];
        }
    }
}

signed main () {

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];

        ans = 0, st.clear();
        Dfs();
        cout << ans << '\n';
    }

    return 0;
}
