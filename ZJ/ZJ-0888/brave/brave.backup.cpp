#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long u64;
typedef long long i64;

// just RISC-V!

u64 c, t, n, q;

struct AX {
    u64 a;
    i64 x;

    bool operator<(int rhs) const {
        return x < rhs;
    }
}axs[500010];

// map<i64, u64> mpo, mp;

typedef tuple<u64, i64, u64, i64> state;

void solve() {
    map<i64, u64> mpo;
    scanf("%llu%llu", &n, &q);
    for (u64 i = 1; i <= n; i++)
        scanf("%llu", &axs[i].a);
    for (u64 i = 1; i <= n; i++)
        scanf("%lld", &axs[i].x), mpo[axs[i].x] = i;
    for (u64 j = 1; j <= q; j++) {
        u64 b, r;
        i64 y;
        scanf("%llu%lld%llu", &b, &y, &r);
        i64 dir = 1;
        set<state> dedup;
        dedup.emplace(b, y, r, dir);
        map<i64, u64> mp = mpo;
        for (u64 ts = 1; ts <= r; ts++) {
            y += dir;
            auto it = mp.find(y);
            if (it != mp.end()) {
                u64 a = axs[it->second].a;
                if (b >= a) {
                    // win
                    mp.erase(it);
                    b += a;
                } else {
                    // lose
                    dir = -dir;
                }
            }
            if (!dedup.emplace(b, y, r, dir).second)
                break;
        }
        printf("%llu ", b);
    }
    putchar('\n');
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%llu%llu", &c, &t);
    while (t--)
        solve();
}
