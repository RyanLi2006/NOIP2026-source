#include <iostream>
#include <cstring>
#include <algorithm>
#include <climits>
#include <deque>
#include <queue>
#include <numeric>
#include <vector>
#include <utility>
#include <tuple>
#include <cmath>

using namespace std;
using ll = long long;

// 9 5 10 6 11 7 12 8 13 9 14 10 15 11 16 12 17 13 18 14 19 15 20 16
// a, a - k, gcdmax == k
// d = a - b
// zuidakeneng gcd == d
// a >= 2b
// sovle1 jiejue
// fouze gcdmax == d
// d - (a - a / d): ajici
// d - (b - b / d): bjici
// aj + kd, bj + kd
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int C, T;
    ll a, b;
    cin >> C >> T;
    while(T--) {
        cin >> a >> b;
        if (a < b) {
            swap(a, b);
        }
        if (a % b == 0) {
            cout << a;
        } else {
            ll d = a - b;
            if (b < d) {
                ll mid = a - b, cnt = 0;
                int end = mid / b;
                for (int i = end; i >= 1; --i) {
                	if (mid % i == 0) {
                		cnt = mid / i;
                		break;
					}
				}
                // for (int i = b + 1; i * i <= mid; ++i) {
                //     if (mid % i == 0) {
                //         cnt = i;
                //         break;
                //     }
                // }
                // if (cnt == 0) {
                //     for (int i = b - 1; i >= 1; --i) {
                //         if(mid % i == 0) {
                //             cnt = mid / i;
                //             break;
                //         }
                //     }
                // }
                cout << a + cnt - b;
            } else {
                if (b % d == 0) {
                    cout << a / d * b;
                } else {
                    ll x = d - (a - (a / d) * d);
                    cout << (a / d + 1) * (b + x);
                }
            }
        }
        cout << '\n';
    }
    return 0;
}
/*
a + x, b + x
ans = (a + x)(b + x)/gcd
has x1: b + x1 == gcd. then a >= 2b
    ans1 = a + x1
then if:
    x2 not=> b + x2 == gcd
    ans2 = (a + x2)t, t > 1
    not ans;
    x2 => b + x2 == gcd
    ans2 = a + x2
    also not ans.
to find first x, b + x == gcd
    a + x = k(b + x), k >= 2
    a - b = (k - 1)(b + x)
    find x, b + x shi a - b de yinshu
    get a - b yinshu find first ys, ys >= b, x can get min, x = ys - b

but what if a < 2b?
    b + x1 = k * gcd
    ans1 = k(a + x1)
    when k == 2 or 2(a + x2) >= ans1, stop;
    if x0 that b + x0 = 2gcd
    ans0 = 2(a + x0) min?
    a - b + x0 == k * x0
    a < 2 * b
    2a = 3b can do
    but no
emm
if a >= (k/(k - 1))b
   ans is b + x == (k - 1)gcd ?
   a + x == (k/(k-1))(b + x)
   (k-1)(a + x) == k(b + x)




*/