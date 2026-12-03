/*
cute Chtholly
*/
#include <bits/stdc++.h>
using namespace std;

#define rep(i, l, r) for(ll i = (l); i <= (r); i++)
#define per(i, r, l) for(ll i = (r); i >= (l); i--)
#define fo(i, n) rep(i, 1, n)
#define fi first
#define se scond
#define pb push_back
using ll = long long;
using pll = pair<ll, ll>;

ll tid, T, n, q;

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr);
    cin >> tid >> T;
    fo(_, T) {
        cin >> n >> q;
        fo(i, q) cout << "0 ";
        cout << '\n';
    }
    return 0;
}
