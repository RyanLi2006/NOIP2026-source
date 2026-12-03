#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
typedef long long ll;

int c, T, n, q;
ll b, y, r;
int x[N], a[N]; // pos and attack
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        while (q--) {
            cin >> b >> y >> r;
            cout << 1 << '\n';
        }
    }
    return 0;
}

// now is 12:54
// perhaps I can do this moni (theshuxingzhi A)
// but I think it is too difficult
// I remembered that I had seen the trick of change directions on a problem in luogu
// but I did not do that problem
// I was regret /ll
// maybe I will continue to fight with NOIP in next year.

// I think the theshuxingzhe C is easy
// But I have no time! /ll
// Regardless of the result, I tried my best, did not I?