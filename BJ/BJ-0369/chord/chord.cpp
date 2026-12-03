#include<bits/stdc++.h>
#define int long long
using namespace std;

int c, t;
int a, b;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    int n = t;
    while (t--) {
        cin >> a >> b;
        //cout << 1 << "\n";
        if (a > b) {
            int x = b;
            b = a;
            a = x;
        }
        if ((a % b == 0) || (b % a == 0)) {
            //cout << n - t << ": 1: ";
            cout << max(a, b) << "\n";
            continue;
        }
        //cout << 2 << "\n";
        if (abs(a - b) == 1) {
            //cout << n - t << ": 2: ";
            cout << a * b << "\n";
            continue;
        }
        //cout << 3 << "\n";
        int x = abs(a - b), y = 0, o = 0;
        if (x > min(a, b)) {
            if (x % (x / min(a, b)) == 0) y = x / (x / min(a, b));
            else y = x;
            //cout << n - t << ": 3: " << x << " " << y << " ";
            cout << (y * (b + y - a)) / __gcd(y, b + y - a) << "\n";
            continue;
        }
        if (x < min(a, b)) {
            if (min(a, b) % x == 0) o = min(a, b) / x;
            else o = min(a, b) / x + 1;
            y = o * x;
            //cout << n - t << ": 4: " << x << " " << o<< " " << y << " ";
            cout << (y * (b + y - a)) / __gcd(y, b + y - a) << "\n";
            continue;
        }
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
