#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#include <unordered_set>

using namespace std;
typedef long long LL;
typedef unsigned long long ULL;

const int N = 20, mod = 1e9 + 7;
const int BASE1 = 131, BASE2 = 13331;

unordered_set<ULL> st1, st2;
int n, p;
int a[N];
int ans = 0;

ULL ha1() {
    ULL res = 0;
    for (int i = 1; i <= n; i ++ ) res = res * BASE1 + a[i];
    return res;
}

ULL ha2() {
    ULL res = 0;
    for (int i = 1; i <= n; i ++ ) res = res * BASE2 + a[i];
    return res;
}

int qpow(int a, int k, int p) {
    int res = 1;
    while (k) {
        if (k & 1) res = (LL) res * a % p;
        a = (LL) a * a % p;
        k >>= 1;
    }
    return res;
}

void dfs() {
    ULL s1 = ha1(), s2 = ha2();
    if (st1.find(s1) != st1.end() && st2.find(s2) != st2.end()) return ;
    st1.insert(s1), st2.insert(s2);
    int tot = 0;
    for (int i = 1; i <= n; i ++ ) tot += a[i];
    ans = (ans + qpow(p, tot, mod)) % mod;

    int backup[N];
    memcpy(backup + 1, a + 1, n + 1 << 2);

    for (int l = 1; l <= n; l ++ ) {
        for (int r = l; r <= n; r ++ ) {
            for (int i = l; i <= r; i ++ ) {
                for (int j = l; j <= r; j ++ ) a[j] = i;
                dfs();
            }
            for (int j = l; j <= r; j ++ ) a[j] = backup[j];
        }
    }
}

void solve() {
    scanf("%d%d", &n, &p);
    st1.clear(), st2.clear();
    ans = 0;
    for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);
    dfs();
    printf("%d\n", ans);
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while (t -- ) {
        solve();
    }
    return 0;
}