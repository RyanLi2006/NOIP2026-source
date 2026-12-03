#include <bits/stdc++.h>
#define ll long long
char *p1, *p2, buf[100000];
#define getchar() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 100000, stdin), p1 == p2) ? EOF : *p1++)
using namespace std;

template <typename T> void read(T &x) {
    x = 0; int f = 1; char ch = getchar();
    while (!isdigit(ch)) f = (ch == '-') ? -1 : f, ch = getchar();
    while (isdigit(ch)) x = x * 10 + (ch & 15), ch = getchar(); x *= f;
}
template <typename T> void write(T x) {
    if (x < 0) putchar('-'), x = -x;
    static short Stack[20], top(0);
    do Stack[++top] = x % 10; while (x /= 10);
    while (top) putchar(Stack[top--] | 48);
}

const int N = 500005;
vector<int> vec[N];
ll suf[N], pre[N], w[N];
int n, q, a[N], x[N], ok[N];
struct qry { int y, pl, pr; ll b, R; } qs[N];

int que[N], m;

void solve() {
    read(n), read(q);
    suf[n + 1] = pre[0] = 0;
    for (int i = 1; i <= q; i++) ok[i] = 0;
    for (int i = 1; i <= n; i++) read(a[i]);
    for (int i = 1; i <= n; i++) read(x[i]);
    for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
    for (int i = n; i >= 1; i--) suf[i] = suf[i + 1] + a[i];
    for (int i = 1; i <= q; i++) {
        read(qs[i].b), read(qs[i].y), read(qs[i].R);
        if (qs[i].y > x[n]) ok[i] = 1;
        else {
            qs[i].pr = lower_bound(x + 1, x + n + 1, qs[i].y) - x;
            qs[i].pl = qs[i].pr - 1;
//            printf("! pl = %d pr = %d\n", qs[i].pl, qs[i].pr);
        }
    }
//    if (_ == 25878) {
//        cerr << n << ' ' << q << endl;
//        for (int i = 1; i <= n; i++) cerr << a[i] << ' '; cerr << endl;
//        for (int i = 1; i <= n; i++) cerr << x[i] << ' '; cerr << endl;
//        for (int i = 1; i <= q; i++) {
//            cerr << qs[i].b << ' ' << qs[i].y << ' ' << qs[i].R << endl;
//        }
//    }
    for (int _ = 0; _ < 30; _++) {
        for (int i = 0; i <= n; i++) vec[i].clear();
        for (int i = 1; i <= q; i++) if (!ok[i])
            vec[qs[i].pr].push_back(i);
        for (int i = 1; i <= n; i++) w[i] = a[i] + suf[i];
        m = 0;
        for (int i = n; i >= 1; i--) {
            while (m && w[i] >= w[que[m]]) m--;
            que[0] = n + 1, que[++m] = i;
            for (auto id : vec[i]) {
//                printf("m = %d %d w = %lld\n", m, que[1], w[1]);
                int ansr = 0;
                if (qs[id].b + suf[i] >= w[que[1]]) ansr = n + 1;
                else {
                    int l = 1, r = m, bst = m + 1;
                    while (l <= r) {
                        int mid = (l + r) >> 1;
                        if (qs[id].b + suf[i] >= w[que[mid]])
                            r = mid - 1, bst = mid;
                        else l = mid + 1;
                    }
                    ansr = que[bst - 1];
                }
                int posr = upper_bound(x + 1, x + n + 1, min((ll)2e9, qs[id].y + qs[id].R)) - x;
//                printf("min(ansr, posr) = %d\n", min(ansr, posr));
                if (min(ansr, posr) < qs[id].pr) {
                    ok[id] = 1; continue;
                }
                qs[id].b += pre[min(ansr, posr) - 1] - pre[qs[id].pr - 1];
                if (posr < ansr || ansr == n + 1) ok[id] = 1;
                else {
                    qs[id].R -= (x[min(ansr, posr)] - qs[id].y);
                    qs[id].y = x[min(ansr, posr)];
                    qs[id].pr = min(ansr, posr);
                    if (qs[id].R <= 0) ok[id] = 1;
                }
            }
        }
        
        for (int i = 0; i <= n; i++) vec[i].clear();
        for (int i = 1; i <= q; i++) if (!ok[i])
            vec[qs[i].pl].push_back(i);
        for (int i = 1; i <= n; i++) w[i] = a[i] + pre[i];
        m = 0;
        for (int i = 1; i <= n; i++) {
            while (m && w[i] >= w[que[m]]) m--;
            que[++m] = i;
            for (auto id : vec[i]) {
//                printf("i = %d m = %d %d w[que[m]] = %lld\n", i, m, que[m], w[que[m]]);
                que[0] = 0;
                int ansl = 0;
                if (qs[id].b + pre[i] >= w[que[1]]) ansl = 0;
                else {
                    int l = 1, r = m, bst = m + 1;
                    while (l <= r) {
                        int mid = (l + r) >> 1;
                        if (qs[id].b + pre[i] >= w[que[mid]])
                            r = mid - 1, bst = mid;
                        else l = mid + 1;
                    }
                    ansl = que[bst - 1];
                }
                int posl = lower_bound(x + 1, x + n + 1, max((ll)-2e9, qs[id].y - qs[id].R)) - x - 1;
//                printf("!! %d %d\n", ansl, posl);
//                printf("max(ansl, posl) = %d\n", max(ansl, posl));
                if (max(ansl, posl) > qs[id].pl) {
                    ok[id] = 1; continue;
                }
                qs[id].b += suf[max(ansl, posl) + 1] - suf[qs[id].pl + 1];
                if (posl > ansl || ansl == 0) ok[id] = 1;
                else {
                    qs[id].R -= (qs[id].y - x[max(ansl, posl)]);
                    qs[id].y = x[max(ansl, posl)];
                    qs[id].pl = max(ansl, posl);
                    if (qs[id].R <= 0) ok[id] = 1;
                }
            }
        }
    }
    
    for (int i = 1; i <= q; i++) {
        write(qs[i].b);
        putchar(i == q ? '\n' : ' ');
    }
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
//    freopen("brave10.in", "r", stdin);
//    freopen("myB.out", "w", stdout);
    
    int cid, T;
    read(cid), read(T);
    for (int i = 1; i <= T; i++) solve();
    return 0;
}