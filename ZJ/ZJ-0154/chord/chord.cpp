#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 4e18;
int solve(int x, int y) {
    return (x / y + (bool)(x % y)) * y;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T --) {
        int a, b; cin >> a >> b;
        int d = abs(a - b), res = a * b / __gcd(a, b);
        for (int i = 2 ; i * i <= d ; i ++) {
            if (d % i == 0) {
                int A = solve(a, i);
                int B = solve(b, i);
                res = min(res, A * B / __gcd(A, B));
                A = solve(a, d / i);
                B = solve(b, d / i);
                res = min(res, A * B / __gcd(A, B));
            }
        }
        if (d) {
            int A = solve(a, d);
            int B = solve(b, d);
            res = min(res, A * B / __gcd(A, B));
        }
        cout << res << '\n';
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