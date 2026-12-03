#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a, int b) {
    return (b == 0) ? a : gcd(b, a % b);
}
bool isp[1000005];
int pr[1000005], pri;
void init() {
    for (int i = 2; i <= 1e6; i++) {
        if (!isp[i]) {
            pr[++pri] = i;
            for (int j = 2; j * i <= 1e6; j++) isp[i * j] = 1;
        }
    }
}
void Main() {
    int a, b;
    cin >> a >> b;
    // cout << a << " " << b << endl;
    if (a > b) swap(a, b);
    if (a == b) {
        cout << a << "\n";
        return;
    }
    if (a == 1) {
        cout << b << "\n";
        return;
    }
    if (b % a == 0) {
        cout << b << "\n";
        return;
    } 
    int x = abs(a - b);
    int id1 = lower_bound(pr + 1, pr + pri + 1, x) - pr;
    // cout << id1 << " ";
    if (id1 > pri) id1--;
    for (int i = id1; i >= 1; i--) {
        if (x % pr[i] == 0) {
            if (x / pr[i] > a) x /= pr[i];
        }
    }
    // cout << x << endl;
    if (x == 1) {
        cout << 1ll * a * b << endl;
        return;
    }

    int aa = (a + x) / x * x;
    int bb = (b + x) / x * x;
    if (x % gcd(a, b) == 0 && gcd(a, b) != 1) {
        aa = a, bb = b;
    }
    // cout << aa << " " << bb << " ";
    cout << 1ll * aa * bb / (gcd(aa, bb)) << "\n";
}
signed main() {
    init();
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    // for (int i = 1; i <= pri; i++) cout << pr[i] << " ";
    // cout << endl;
    int c, T;
    cin >> c >> T;
    while (T--) Main();
    return 0;
}