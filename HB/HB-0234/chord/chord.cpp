// chord
#include <iostream>
#include <algorithm>
using namespace std;

#define LL long long
int c, t, n;
LL a, b, ans;
pair<int, int> fac[15];

void factory(LL x) {
    n = 0;
    for (LL i = 2; i * i <= x; ++i) {
        if (x % i == 0) {
            int cnt = 0;
            while (x % i == 0) {
                ++cnt;
                x /= i;
            }
            fac[++n] = {i, cnt};
        }
    }
    if (x > 1) fac[++n] = {x, 1};
}

void dfs(int x, LL p) {
    if (x == n + 1) {
        if (p <= 1) return;
        LL q = a % p;
        LL na = a + p - q, nb = b + p - q;
        ans = min(ans, na / __gcd(na, nb) * nb);
        return;
    }
    for (int i = 0; i <= fac[x].second; ++i) {
        dfs(x + 1, p);
        p *= fac[x].first;
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        ans = a / __gcd(a, b) * b;
        if (a > b) swap(a, b);
        LL p = b - a;
        if (p <= 1) {
            cout << ans << '\n';
            continue;
        }
        factory(p);
        dfs(1, 1);
        cout << ans << '\n';
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/