#include <bits/stdc++.h>

using namespace std;

int c;

long long gcd(long long a, long long b) {
    return b ? gcd(b, a % b) : a;
}

long long lcm(long long a, long long b) {
    return a / gcd(a, b) * b;
}

inline long long solve() {
    int a, b;
    cin >> a >> b;
    if (a < b) {
        swap(a, b);
    }

    if (a == b || !(a % b) || !(b % a)) {
        return a;
    }

    int d = a - b, q = d / b, r = d % b;
    while (q > 0 && r % q) {
        q--, r += b;
    } if (q) {
        return a + r / q;
    } else {
        int add = d - (b % d ? b % d : d);
        return lcm(a + add, b + add);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int t;
    cin >> c >> t;

    while (t--) {
        cout << solve() << "\n";
    }

    return 0;
}
