#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int t, c;
ll a, b;
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << "\n";
            continue;
        }
        if (a < b) swap(a, b);
        ll A = a - b;
        ll b_mod_A = b % A;
        ll b_div_A = b / A;
        ll ans = a * b / __gcd(a, b);
//        cout << A << " " << b_mod_A << "\n";
        for (int i = 1; i * i <= A; i++) {
            if (A % i == 0) {
//                cout << i << " start\n";
                ll now = i;
                if (now >= b_mod_A) {
                    ll B = b_div_A * A + now;
                    ans = min(ans, (A + B) * B / __gcd(A, B));
//                    cout << A << " " << B << " " << ans << "\n";
                } else {
                    ll B = b_div_A * A + A + now;
                    ans = min(ans, (A + B) * B / __gcd(A, B));
//                    cout << A << " " << B << " " << ans << "\n";
                    ll now2 = (b_mod_A + now - 1) / now * now;
//                    cout << now2 << ":\n";
                    if (now2 <= A) {
                        for (; now2 <= A; now2 += now) {
                            if (__gcd(now2, A) != now) continue;
                            B = b_div_A * A + now2;
                            ans = min(ans, (A + B) * B / __gcd(A, B));
                            break;
//                            cout << A << " " << B << " " << ans << "\n";
                        }
                    }
                }
                now = A / i;
                if (now >= b_mod_A) {
                    ll B = b_div_A * A + now;
                    ans = min(ans, (A + B) * B / __gcd(A, B));
//                    cout << A << " " << B << " " << ans << "\n";
                } else {
                    ll B = b_div_A * A + A + now;
                    ans = min(ans, (A + B) * B / __gcd(A, B));
//                    cout << A << " " << B << " " << ans << " x\n";
                    ll now2 = (b_mod_A + now - 1) / now * now;
                    if (now2 <= A) {
                        for (; now2 <= A; now2 += now) {
                            if (__gcd(now2, A) != now) continue;
                            B = b_div_A * A + now2;
                            ans = min(ans, (A + B) * B / __gcd(A, B));
                            break;
//                            cout << A << " " << B << " " << ans << "\n";
                        }
                    }
                }
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
