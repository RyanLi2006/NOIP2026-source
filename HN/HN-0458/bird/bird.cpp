#include <bits/stdc++.h>
using namespace std;

typedef long long llong;
const int P = 1000000007;
const int p1 = 9999971;
const int p2 = 9999937;
const int p3 = 9999943;
const int N = 5005;
int C, t, n, a[N];
bool b1[p1], b2[p2], b3[p3];
llong p, ans;
llong qpow(llong x, llong y) {
    llong v = x % P, ans = 1;
    for (int i = 0; y > 0; i++, y /= 2) {
        if (y % 2 == 1)
            ans = ans * v % P;
        v = v * v % P;
    }
    return ans;
}
llong calc(int x) {
    llong res = 0;
    for (int i = 1; i <= n; i++)
        res = (res * (n + 1) % x + a[i] % x) % x;
    return res;
}
llong total() {
    llong res = 0;
    for (int i = 1; i <= n; i++)
        res = (res + a[i]) % P;
    return res;
}
void dfs() {
    int x = calc(p1), y = calc(p2), z = calc(p3), sum = total();
    if (!b1[x] && !b2[y] && !b3[z]) {
        b1[x] = true;
        b2[y] = true;
        b3[z] = true;
        ans = (ans + qpow(p, sum)) % P;
    }
    else
        return;
    int c[N];
    memcpy(c, a, sizeof(c));
    for (int i = 1; i <= n; i++)
        for (int l = 1; l <= i; l++)
            for (int r = i; r <= n; r++) {
                memcpy(a, c, sizeof(a));
                for (int j = l; j <= r; j++)
                    a[j] = i;
                dfs();
            }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &C, &t);
    while (t--) {
        scanf("%d%lld", &n, &p);
        for (int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        memset(b1, false, sizeof(b1));
        memset(b2, false, sizeof(b2));
        memset(b3, false, sizeof(b3));
        ans = 0;
        dfs();
        printf("%lld\n", ans);
    }
    return 0;
}
