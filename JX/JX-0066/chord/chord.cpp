#include <bits/stdc++.h>
#define ll long long
using namespace std;
int T;
ll a, b;
vector<int> p;

void get(ll x) {
    p.clear();
    p.emplace_back(1);
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) p.emplace_back(i);
    return;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> T >> T;
    while (T--) {
        cin >> a >> b;
        if (a > b) swap(a, b); // make sure a < b
        if (b % a == 0) {
            cout << b << "\n";
            continue;
        }
        if (b - a == 1) {
            cout << a * b << "\n";
            continue;
        }
        ll dif = b - a;
        get(dif);
        if (dif >= a) {
            ll x = b / a - 1;
            int y = upper_bound(p.begin(), p.end(), x) - p.begin() - 1;
            ll z = dif / p[y];
            //cout << "ck: " << y << "\n";
            ll ans = (b / z + (b % z != 0)) * z;
            cout << ans << "\n";
        } else {
            ll ans = ((a + dif - 1) / dif) * ((b + dif - 1) / dif) * dif;
            cout << ans << "\n";
        }
    }
    return 0;
}
/*
well then, it is my first time, and my last time take part in NOIP.

i haven't see rong rong, yet i haven't see szh_AK_all
*/
