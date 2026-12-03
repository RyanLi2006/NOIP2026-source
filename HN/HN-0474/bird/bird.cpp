#include <bits/stdc++.h>
#define int long long

using namespace std;
using ull = unsigned long long;

const int N = 5005, Base = 13331, Mod = 1e9 + 7;

unordered_map<ull, int> mp;
int Case, T, n, p, a[N], col[N], sum[N], Ans;

int qpow (int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) {
            (res *= a) %= Mod;
        }
        (a *= a) %= Mod;
        b >>= 1;
    }
    return res;
}

void Check () {
    int sum = 0;
    ull Hash = 0;
    for (int i = 1; i <= n; i++) {
        sum += (col[i] == -1 ? a[i] : col[i]);
        Hash = Hash * 13331 + (col[i] == -1 ? a[i] : col[i]);
    }
    if (mp[Hash] == 0) {
        mp[Hash]++;
        (Ans += qpow (p, sum)) %= Mod;
    }
}

void dfs (int cur) {
    if (cur > n) {
        Check ();
        return ;
    }
    for (int l = cur; l >= 1; l--) {
        if (col[l] != -1) break;
        for (int r = cur; r <= n; r++) {
            if (col[r] != -1) break;
            for (int i = l; i <= r; i++) {
                col[i] = cur;
            }
            dfs (r + 1);
            for (int i = l; i <= r; i++) {
                col[i] = -1;
            }
        }
    }
    col[cur] = -1;
    dfs (cur + 1);
}

void Solve () {
    mp.clear ();
    Ans = 0;
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
        col[i] = -1;
        cin >> a[i];
    }
    dfs (1);
    cout << Ans << '\n';
}

signed main () {
    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);
    ios::sync_with_stdio (false);
    cin.tie (0), cout.tie (0);
    cin >> Case >> T;
    while (T--) {
        Solve ();
    }
    return 0;
}
/*
g++ -std=c++14 A.cpp -o A -g -Wall -Wextra -Wshadow -fsanitize=address,undefined
./A
cd~/home
diff --strip-trailing-cr --ignore-trailing-space

Key: big#Surprise@26
*/

