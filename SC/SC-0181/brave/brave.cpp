#include <algorithm>
#include <cstdio>
#include <vector>

#define pb push_back
#define mod(x) (x -= x >= Q ? Q : 0)

using namespace std;

typedef long long ll;

struct IO {
    IO () {
        freopen("brave.in", "r", stdin);
        freopen("brave.out", "w", stdout);
    }
    ~IO () {
        fclose(stdin);
        fclose(stdout);
    }
} io;

const int N = 5e5 + 5;
const int lN = 20;

int tid, n, q;
struct Node {
    ll a, x;
    bool operator < (const Node& rhs) const {
        return x < rhs.x;
    }
} e[N];

void solve () {
    scanf("%d%d", &n, &q);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &e[i].a);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &e[i].x);
    sort(e + 1, e + n + 1);
    while (q--) {
        ll f, x, w;
        scanf("%lld%lld%lld", &f, &x, &w);
        int pos = lower_bound(e + 1, e + n + 1, (Node){0, x}) - e;
        int L = pos - 1, R = pos;
        while (R <= n && w > 0) {
            int tR = R, cnt = 0;
            while (R <= n && w >= e[R].x - x && f >= e[R].a)
                f += e[R].a, w -= e[R].x - x, x = e[R++].x;
            w -= e[R].x - x;
            x = e[R].x;
            if (tR == R) ++cnt;
            if (R > n || w <= 0) break;
            int tL = L;
            while (L >= 1 && w >= x - e[L].x && f >= e[L].a)
                f += e[L].a, w -= x - e[L].x, x = e[L--].x;
            w -= x - e[L].x;
            x = e[L].x;
            if (tL == L) ++cnt;
            if (L < 1 || w <= 0 || cnt == 2) break;
        }
        printf("%lld ", f);
    }
    puts("");
}

int main () {
    // zyt
    int T;
    scanf("%d%d", &tid, &T);
    while (T--) solve();
    return 0;
}