#include <bits/stdc++.h>
#define int long long

using namespace std;

int Case, T;

int Gcd (int a, int b) {
    if (!b) return a;
    return Gcd (b, a % b);
}

int Solve () {
    int a, b; cin >> a >> b;
    if (b < a) swap (a, b);
    int Diff = b - a;
    if (a * 2 <= b) {
        vector<int> Num;
        for (int i = 1; i * i <= Diff; i++) {
            if (Diff % i == 0) {
                Num.push_back (i);
                if (i != Diff / i) {
                    Num.push_back (Diff / i);
                }
            }
        }
        sort (Num.begin (), Num.end ());
        int pos = lower_bound (Num.begin (), Num.end (), a) - Num.begin ();
        int x = Num[pos] - a;
        return (b + x);
    } else if (a < b) {
        int x = Diff - a % Diff;
        if (a % Diff == 0) {
            x = 0;
        }
        return (a + x) * (b + x) / Diff;
    }
    return a;
}

signed main () {
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    ios::sync_with_stdio (false);
    cin.tie (0), cout.tie (0);
    cin >> Case >> T;
    while (T--) {
        cout << Solve () << '\n';
    }
    return 0;
}
/*
g++ -std=c++14 A.cpp -o A -g -Wall -Wextra -Wshadow -fsanitize=address,undefined
./A
cd~/home
diff --strip-trailing-cr

Key: big#Surprise@26
*/
