#include <bits/stdc++.h>
using std::cin; using std::cout; using std::cerr; using std::endl; using std::vector; using std::sort; using std::min; using std::max; using std::string; using std::abs;
#define ll long long
#define inf 9223372036854775807

ll gcd(ll a, ll b) {
    if (b % a == 0) return a;
    else return gcd(b % a, a);
}

bool judge(ll x) {
    if (x == 2) return true;
    else if (x % 2 == 0) return false;
    else {
        for (ll i = 3; i <= std::sqrt(x); i += 2) {
            if (x % i == 0) return false;
        }
        return true;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ll c, t;
    cin >> c >> t;
    for (ll tt = 0; tt < t; ++tt) {
        ll a, b;
        cin >> a >> b;
        if (abs(a - b) == 1) {
            cout << a * b << '\n';
        } else if (a == b) {
            cout << a << '\n';
        } else if (max(a, b) % min(a, b) == 0) {
            cout << max(a, b) << '\n';
        } else {
            ll min_num = min(a, b), max_num = max(a, b);
            ll delta = max_num - min_num;
            ll ans = inf;
            while (delta > 1) {
                ll x;
                if (min_num % delta == 0) {
                    x = 0;
                } else {
                    x = (min_num / delta + 1) * delta - min_num;
                }
                ll new_min = min_num + x, new_max =max_num + x;
                ll gcdab = gcd(new_min, new_max);
                ans = min(ans, new_min * new_max / gcdab);
                if (judge(delta)) break;
                else {
                    if (delta % 2 == 0) delta /= 2;
                    else {
                        for (ll i = 3; i <= std::sqrt(delta); i += 2) {
                            if (judge(i) && delta % i == 0) {
                                delta /= i;
                                break;
                            }
                        }
                    }
                }
            }
            
            cout << ans << '\n';
        }
    }

    return 0;
}