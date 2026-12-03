#include <cstdio>
#include <algorithm>
#define ls(u) (u << 1)
#define rs(u) (u << 1 | 1)
#define mid ((l + r) >> 1)

const int N = 5e5 + 10, Inf = 1e9 + 5;
int tr[N << 2], tag[N << 2], n, q;
long long s[N];

struct Node {
    int x, at;
} A[N];

void push_up(int u) {
    tr[u] = std :: max(tr[ls(u)], tr[rs(u)]);
}

void push_down(int u) {
    tr[ls(u)] = std :: min(tr[ls(u)], tag[u]), tag[ls(u)] = std :: min(tag[ls(u)], tag[u]);
    tr[rs(u)] = std :: min(tr[rs(u)], tag[u]), tag[rs(u)] = std :: min(tag[rs(u)], tag[u]);
    tag[u] = Inf;
}

void build(int u, int l, int r) {
    tag[u] = Inf;
    if (l == r) tr[u] = A[l].at;
    else {
        build(ls(u), l, mid);
        build(rs(u), mid + 1, r);
        push_up(u);
    }
}

void modify(int u, int h, int s, int t, int l, int r) {
    if (s <= l && r <= t) tr[u] = std :: min(tr[u], h), tag[u] = std :: min(tag[u], h);
    else {
        push_down(u);
        if (s <= mid) modify(ls(u), h, s, t, l, mid);
        if (t > mid) modify(rs(u), h, s, t, mid + 1, r);
        push_up(u);
    }
}

int query(int u, int s, int t, int l, int r) {
    if (s <= l && r <= t) return tr[u];
    int res = 0;
    push_down(u);
    if (s <= mid) res = query(ls(u), s, t, l, mid);
    if (t > mid) res = std :: max(res, query(rs(u), s, t, mid + 1, r));
    return res;
}

bool cmp(Node a, Node b) {
    return a.x < b.x;
}

int find(int x, int dire, int at) {
    int l, r;
    if (dire == 1) {
        l = x, r = n + 1;
        while (l < r - 1) {
            int m = (l + r) >> 1;
            if (query(1, x + 1, m, 0, n + 1) > at) r = m - 1;
            else l = m;
        }
        if (query(1, x + 1, r, 0, n + 1) <= at) return r;
        return l;
    }
    else {
        l = 0, r = x;
        while (l < r - 1) {
            int m = (l + r) >> 1;
            if (query(1, m, x - 1, 0, n + 1) > at) l = m + 1;
            else r = m;
        }
        if (query(1, l, x - 1, 0, n + 1) <= at) return l;
        return r;
    }
}

int main() {

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, T;
    scanf("%d%d", &c, &T);
    while (T --) {

        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i ++) scanf("%d", &A[i].at);
        for (int i = 1; i <= n; i ++) scanf("%d", &A[i].x);
        for (int i = 1; i <= n; i ++) s[i] = s[i - 1] + A[i].at;

        std :: sort(A + 1, A + n + 1, cmp);
        A[0].at = A[n + 1].at = Inf;

        while (q --) {

            build(1, 0, n + 1);

            long long t, at = 0;
            int x, dire = 0, l, r;
            scanf("%d%d%lld", &at, &x, &t);

            if (x > n) {
                printf("%lld ", at);
                continue;
            }

            for (int i = 1; i <= n; i ++)
                if (A[i].x > x) {
                    t -= (A[i].x - x), x = i;
                    break;
                }

            if (at >= A[x].at) dire = 1, l = x - 1, r = x + 1;
            else dire = -1, l = r = x;

            // printf("%d %d %d .\n", x, l, r);

            if (dire == 0 || t < 0) printf("%lld ", at);
            else {

                while (true) {

                    int next = find(x, dire, l <= r - 2 ? at + s[r - 1] - s[l] : at);

                    // printf("   x: %d at: %d t: %d, next: %d\n", x, l <= r - 2 ? at + s[r - 1] - s[l] : at, t, next);

                    if (t <= std :: abs(A[x].x - A[next].x)) {
                        if (dire == 1)
                            for (int i = next; i >= x; i --)
                                if (std :: abs(A[x].x - A[i].x) <= t) {
                                    next = i;
                                    break;
                                }
                        else
                            for (int i = next; i <= x; i ++)
                                if (std :: abs(A[x].x - A[i].x) <= t) {
                                    next = i;
                                    break;
                                }
                    }

                    // printf("    new next : %d\n", next);

                    if (dire == 1) {
                        r = next + 1;
                        modify(1, 0, x, next, 0, n + 1);
                    }
                    else {
                        l = next - 1;
                        modify(1, 0, next, x, 0, n + 1);
                    }

                    dire *= -1, t -= std :: abs(A[x].x - A[next].x), x = next;
                    if (x == 0 || x == n + 1 || x == next) break;
                }

                printf("%lld ", l <= r - 2 ? at + s[r - 1] - s[l] : at);
            }

        }
        
        printf("\n");

    }

    return 0;
}