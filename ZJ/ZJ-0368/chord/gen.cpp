#include <bits/stdc++.h>
using namespace std;

mt19937 gnr(chrono::steady_clock::now().time_since_epoch().count());

using ll = long long;

ll g(ll l, ll r) {
    return uniform_int_distribution<ll>(l, r)(gnr);
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    ll t = 10;
    // cout << "0 100\n";
    cout << "0 10\n";

    while (t --) {
        ll a = g(1, 1e9), b = g(1, 1e9);
        cout << a << ' ' << b << '\n';
    }

    return 0;
}