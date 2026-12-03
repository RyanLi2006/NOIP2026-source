#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll gcd(ll x, ll y) {
    return y ? gcd(y, x%y) : x;
}

int c, t;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);

    auto start_t = chrono::steady_clock::now();

    cin >> c >> t;

    while (t --) {
        ll a, b; cin >> a >> b;
        // ll d = abs(a-b), ans = 0;
        // if (d && (a % b) && (b % a)) {
        //     a = a % d ? d*(a/d+1): a;
        //     b = b % d ? d*(b/d+1): b;
        // }
        // cout << a*b / gcd(a, b) << '\n';
        if (a > b) swap(a, b);
        ll d = b - a;
        if (d == 0 || a%b == 0 || b%a == 0) {
            ;
        } else if (a < d) {
            // while (d % a) a ++, b ++;
            ll tmp = d / a;
            while (d % tmp) tmp --;
            b += (d/tmp - a);
            a = d/tmp;
        } else {
            a = a % d ? d*(a/d+1): a;
            b = b % d ? d*(b/d+1): b;
        }
        cout << a*b / gcd(a, b) << '\n';
    }

    auto end_t = chrono::steady_clock::now();
    cerr << "Duration: " << (chrono::duration<double>(end_t-start_t).count()) << '\n';

    return 0;
}