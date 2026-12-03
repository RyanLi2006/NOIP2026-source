//约90pts chord6没过Test3  9：30  调不动雷霆大贪心了
//自己也模拟不出来为什么 lcm(900000001, 999999991) = 10999998900 
//mian freeopen chrod chod chrd luogu 
#include <bits/stdc++.h>
#define endl "\n"
#define ll long long
#define ull unsigned long long
#define abs(k) ((k) > 0 ? k : -k)
using namespace std;

const int maxn = 1e5 + 10;
const int inf = 0x3f3f3f3f;


int c, t;
ull a, b, delta;
ull ans;

ull lcm (ull a, ull b) {
    return a * b / __gcd(a, b);
}

int main() {
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> c >> t;

    while (t--) {
        ans = 0;
        cin >> a >> b;
        delta = max(a, b) - min(a, b);
        //cout << delta;
        
        if (max(a, b) % min(a, b) == 0) {
            cout << lcm(a, b) << endl;
            continue;
        }
        if (abs(a - b) == 1) {
            cout << lcm(a, b) << endl;
            continue;
        }
        else {
			if (a > b) swap(a, b);
            if (delta < a) {
                cout << lcm(a, b) << endl;
                continue;
            }
            else {
                for (int i = 1; i <= sqrt(delta); i++) {
                    if (delta % i != 0) continue;
                    if (delta / i >= a) ans = b + (delta / i - a);
                    if (delta / i < a) break;
                }
                cout << ans << endl;
            }
        }
        
    }

    return 0;
}
