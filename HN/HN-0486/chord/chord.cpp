#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define ull unsigned long long
#define sqr(x) ((x) * (x))
using namespace std;

int CID;
void solve() {
    ull a, b;
    cin >> a >> b;
    if (a > b)
        swap(a, b);
    if (a + 1 == b) {
        cout << a * b << '\n';
        return;
    }
    if (b % a == 0) {
        cout << b << '\n';
        return;
    }
    vector<ull> v;
    for (ull i = 1; sqr(i) <= b - a; ++ i)
        if ((b - a) % i == 0) {
            v.emplace_back(i);
            if ((b - a) / i != i)
                v.emplace_back((b - a) / i);
        }
    ull ans = a * b / __gcd(a, b);
    for (const ull &i : v) {
        // gcd(a + x, (b - a)) = i
        ull x = (a + i - 1) / i * i - a;
        ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
    }
    cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int oT_To = 1;
    cin >> CID >> oT_To;
    while (oT_To --)
        solve();
    return 0;
}