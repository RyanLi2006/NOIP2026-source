// #include <bits/stdc++.h>
// using namespace std;

// #define debug(x) cerr << "[" << #x << "]" << x << '\n'
// using ll = long long;

// int c, t;

// ll gcd(ll x, ll y) {
//     return y ? gcd(y, x%y) : x;
// }

// int main() {
//     // freopen("chord.in", "r", stdin);
//     // freopen("chord.out", "w", stdout);
//     ios::sync_with_stdio(false); cin.tie(nullptr);

//     auto start_t = chrono::steady_clock::now();

//     cin >> c >> t;

//     while (t --) {
//         ll a, b; cin >> a >> b;
//         ll ans = a*b / gcd(a, b);
//         for (ll i = 1; i < max(a, b); i ++) {
//             ll res = (a+i)*(b+i) / gcd(a+i, b+i);
//             if (res < ans) {
//                 // debug(i); debug(a+i); debug(b+i); debug(gcd(a+i, b+i));
//                 ans = min(ans, res);
//             }
//         }
//         cout << ans << '\n';
//     }

//     auto end_t = chrono::steady_clock::now();
//     cerr << "Brute Duration: " << (chrono::duration<double>(end_t-start_t).count()) << '\n';

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

#define debug(x) cerr << "[" << #x << "]" << x << '\n'

using ll = long long;

ll gcd(ll x, ll y) {
    return y ? gcd(y, x%y) : x;
}

int c, t;

int main() {
    // freopen("chord.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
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
            while (d % a) a ++, b ++;
            // ll tmp = d / a;
            // while (d % tmp) tmp --;
            // b += (d/tmp - a);
            // a = d/tmp;
        } else {
            a = a % d ? d*(a/d+1): a;
            b = b % d ? d*(b/d+1): b;
        }
        cout << a*b / gcd(a, b) << '\n';
    }

    auto end_t = chrono::steady_clock::now();
    cerr << "Brute2_Duration: " << (chrono::duration<double>(end_t-start_t).count()) << '\n';

    return 0;
}