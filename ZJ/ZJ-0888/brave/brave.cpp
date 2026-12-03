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

void solve(u64 tc) {
    map<i64, u64> mpo;
    scanf("%llu%llu", &n, &q);
    for (u64 i = 1; i <= n; i++)
        scanf("%llu", &axs[i].a);
    for (u64 i = 1; i <= n; i++)
        scanf("%lld", &axs[i].x), mpo[axs[i].x] = i;
    /*
    if (tc == 129) {
        fprintf(stderr, "%llu %llu\n", n, q);
        for (u64 i = 1; i <= n; i++)
            fprintf(stderr, "%llu%c", axs[i].a, i == n ? '\n' : ' ');
        for (u64 i = 1; i <= n; i++)
            fprintf(stderr, "%lld%c", axs[i].x, i == n ? '\n' : ' ');
    }
    */
    for (u64 j = 1; j <= q; j++) {
        u64 b, r;
        i64 y;
        scanf("%llu%lld%llu", &b, &y, &r);
        // if (tc == 129)
        //   fprintf(stderr, "%llu %lld %llu\n", b, y, r);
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
            if (mp.empty())
                break;
            if (dir > 0) {
                auto next_it = mp.upper_bound(y);
                if (next_it == mp.end())
                    break;
                i64 t0 = next_it->first;
                u64 t1 = t0 - y - 1;
                u64 t2 = min(t1, r - ts);
                y += t2;
                ts += t2;
            } else {
                auto next_it = mp.lower_bound(y);
                if (next_it == mp.begin())
                    break;
                next_it--;
                i64 t0 = next_it->first;
                u64 t1 = y - t0 - 1;
                u64 t2 = min(t1, r - ts);
                y -= t2;
                ts += t2;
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
    for (u64 i = 1; i <= t; i++)
        solve(i);
}
