#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define LL __int128
#define pii pair < int , int >
#define mp(i, j) make_pair(i, j)

void solvetask(int Case) {
    ll a, b;
    cin >> a >> b;
    if(a < b) swap(a, b);
    if(a == b) {
        cout << a << "\n";
        return;
    }
    ll d = a - b, ans = a * b / __gcd(a, b);
    for(int i = 1; (ll) i * i <= d; i++) {
        if(d % i) continue;
        ll p = 0, q = 0;
        if(a % i == 0) p = a;
        else p = (a / i + 1) * i;
        if(b % i == 0) q = b;
        else q = (b / i + 1) * i;
        ans = min(ans, p * q / i);

        if(a % (d / i) == 0) p = a;
        else p = (a / (d / i) + 1) * (d / i);
        if(b % (d / i) == 0) q = b;
        else q = (b / (d / i) + 1) * (d / i);
        ans = min(ans, p * q / (d / i));
    }
    cout << ans << "\n";
    return;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    int c, T = 1;
    cin >> c >> T;
    while(T --) solvetask(c);
    return 0;
}
