#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int INF = INT_MAX;
ll c, t, a, b, ans;
void solve1(ll num) {
    ll tmp = b / num - a / num;
    ll p = (a + tmp - a % tmp) / a;
    tmp /= __gcd(p, tmp);
    if(b % tmp == 0 && a % tmp == 0) {
        ans = a * b / tmp / num;
        return;
    }
    ll tmp1 = a + tmp - a % tmp;
    ll tmp2 = b + tmp - b % tmp;
    ll w = __gcd(tmp1, tmp2);
    ans = tmp1 / w * tmp2 * num * num;
    //cout << p << " " << tmp1 << " " << tmp2 << " ";
}
void solve2() {
    ans = INF;
    for(int i = 0; i <= 10000; i++) {
        ll tmp1 = a + i;
        ll tmp2 = b + i;
        ans = min(ans, tmp1 / __gcd(tmp1, tmp2) * tmp2);
    }
    cout << ans << "\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--) {
        cin >> a >> b;
        if(a > b) swap(a, b);
        if(b <= 1005) {
            solve2();
            continue;
        }
        if(a == b) {
            cout << a << '\n';
            continue;
        }
        if(b % a == 0) {
            cout << b << '\n';
            continue;
        }
        ll tmp = __gcd(a, b);
        solve1(tmp);
        cout << ans << "\n";
    }
    return 0;
}
