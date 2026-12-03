#include <bits/stdc++.h>
using namespace std;
constexpr int N = 200005;
int c, t, n, q, a[N], x[N];
long long sa[N], sum;
long long b, r;
int y;
map<int, int> mp, MP;
vector<pair<int, int> > deld;
long long X[N];
void pre() {
    for (int i = 1; i <= n; ++i) X[i] = max(X[i-1], a[i] - sa[i-1]);
}
void solve() {
    // x[pos] <= y+r
    // X[pos] <= b
    int p1 = upper_bound(x+1, x+n+1, (int)min(1000'000'005ll, y+r)) - x - 1;
    int p2 = upper_bound(X+1, X+n+1, b) - X - 1;
    printf("%lld ", b+sa[min(p1, p2)]);
}
int main() {
    // clock_t st = clock();
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    for (int _ = 1; _ <= t; ++_) {
        scanf("%d%d", &n, &q);
        MP.clear();
        for (int i = 1; i <= n; ++i) scanf("%d", a+i), sa[i] = sa[i-1] + a[i];
        for (int i = 1; i <= n; ++i) scanf("%d", x+i);
        if (c >= 15 && c <= 17) pre();
        else {
            sum = sa[n];
            mp.clear();
            mp[-1000'000'010] = 0;
            mp[1000'000'010] = 0;
            for (int i = 1; i <= n; ++i) {
                MP[x[i]] = i;
                mp[x[i]] = a[i];
            }
        }
        while (q--) { // b : attack; y : pos; r : time
            scanf("%lld%d%lld", &b, &y, &r);
            if (c >= 15 && c <= 17) {solve(); continue;}
            bool dir = 1;
            long long t = 0;
            int fail = 0;
            deld.clear();
            // int count = 0;
            while (t < r) {
                // ++count;
                map<int, int>::iterator it;
                if (dir) {
                    it = mp.lower_bound(y+1);
                    if (it->first == 1000'000'010) break;
                } else {
                    it = mp.lower_bound(y);
                    --it;
                    if (it == mp.begin()) break;
                }
                if (c >= 10 && c <= 12 && b >= 30) {
                    // pos >= y-r+t
                    if (dir) {
                        // printf("y=%d b=%lld se=%d\n", y, b, min(1000'000'005ll, y+r-t+1));
                        auto IT = prev(mp.lower_bound(min(1000'000'005ll, y+r-t+1)));
                        // printf("map : \n");
                        // for (auto temp : mp) printf("%d %d\n", temp.first, temp.second);
                        // putchar('\n');
                        // printf("%d %d %d\n", IT_->first, IT->first, it->first);
                        b += max(0ll, sa[MP[IT->first]] - sa[MP[it->first]-1]);
                    } else {
                        auto IT = mp.lower_bound(max(-1000'000'005ll, y-r+t));
                        b += max(0ll, sa[MP[it->first]] - sa[MP[IT->first]-1]);
                    }
                    break;
                }
                t += abs((it->first) - y);
                if (t > r) break;
                y = it->first;
                // printf("b=%lld y=%d\n", b, y);q
                if ((it->second) <= b) {
                    b += it->second;
                    deld.push_back(*it);
                    mp.erase(it);
                    fail = 0;
                } else {
                    dir = !dir;
                    if (++fail == 2) break;
                }
            } printf("%lld ", b);
            for (auto x : deld) mp.insert(x);
            // fprintf(stderr, "%d %.3lf\n", _, (double)(clock()-st)/CLOCKS_PER_SEC);
            // fflush(stderr); st = clock();
        } putchar('\n');
    }
    return 0;
}