#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;

const int MAXN = 6e6 + 10;
const ll INF = 4e18;

ll a, b, c;
ll p[MAXN];
int pidx;

void solve() {
    cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
        return ;
    }
    if (abs(a - b) == 1) {
        cout << a * b << '\n';
        return ;
    }
    if (a > b)
        swap(a, b);
    c = b - a;
    pidx = 0;
    ll rt = sqrt(c);
    for (ll i = 1; i <= rt; ++i) {
        if (c % i == 0) {
            p[++pidx] = i;
            ll tmp = i * i;
            if (tmp != c)
                p[++pidx] = c / i;
        }  
    }
    p[++pidx] = c;
    ll ans = INF;
    for (int i = 1; i <= pidx; ++i) {
        ll nowp = p[i];
        if (a % nowp == 0) {
            ans = min(ans, a / nowp * b);
        }
        else {
            ll rem = nowp - a % nowp;
            ans = min(ans, (a + rem) / nowp * (b + rem));
        }
    }
    cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); 
    int case_number, T;
    cin >> case_number >> T;
    while (T--)
        solve();
    return 0;
} 
