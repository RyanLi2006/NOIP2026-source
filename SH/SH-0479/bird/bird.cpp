#include <iostream>
#include <algorithm>
using namespace std;

using LL = long long;

const LL MOD = 1e9 + 7;
const LL N = 5010;
LL a[N], b[N], c[N], per[N];
LL n, p;

LL pow(LL x, LL y) {
    if (y == 0) {
        return 1;
    }
    LL half = pow(x, y / 2);
    return half * half % MOD * (y % 2 == 0 ? 1 : x) % MOD;
}

void color() {
    for (LL i = 1; i <= n; i++) {
        LL l = per[i];
        LL r = c[per[i]];
        if (l > r) {
            swap(l, r);
        }
        if (c[per[i]] == 0) {
            b[1] = -1;
            return;
        }
        for (LL j = l; j <= r; j++) {
            b[j] = c[per[i]];
        }
    }
}

bool is_valid() {
    for (LL i = 1; i <= n; i++) {
        if (b[i] != c[i]) {
            return false;
        }
    }
    for (LL i = 1; i <= n; i++) {
        cout << c[i] << ' ';
    }
    cout << endl;
    return true;
}

LL c_sum() {
    LL sum = 0;
    for (LL i = 1; i <= n; i++) {
        sum = (sum + c[i]) % MOD;
    }
    return sum;
}

LL value() {
    LL fact = 1;
    for (LL i = 1; i <= n; i++) {
        per[i] = i;
        fact *= i;
    }
    for (LL _ = 0; _ < fact; _++) {
        color();
        if (is_valid()) {
            return pow(p, c_sum());
        }
        next_permutation(per + 1, per + 1 + n);
    }
    return 0;
}

LL solve(LL i = 1) {
    if (i > n) {
        return value();
    }
    LL sum = 0;
    for (LL j = 0; j <= n; j++) {
        c[i] = j;
        sum = (sum + solve(i + 1)) % MOD;
    }
    return sum;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    LL _, t;
    cin >> _ >> t;
    while (t--) {
        cin >> n >> p;
        for (LL i = 1; i <= n; i++) {
            cin >> a[i];
        }
        cout << solve() << endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
