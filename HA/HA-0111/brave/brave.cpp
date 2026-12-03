#include <cstdio>
#include <vector>
#include <algorithm>
using ll = long long;

const int MAXN = 6e5 + 10;

int c, t;
int n, q;
std::vector<ll> alock, a, xlock, x;
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
void Brute() {
    for (ll attack, pos, time; q--; ) {
        x = xlock, a = alock;
        scanf("%lld %lld %lld", &attack, &pos, &time);
        int d = 1, fail = 0;
        while (true) {
            if (x.empty()) break;
            if (fail > 2) break;
            if (d == 1) {
                auto it = std::upper_bound(x.begin(), x.end(), pos);
                if (it == x.end()) break;
                int nxt = it - x.begin();
                time -= (x[nxt] - pos);
                pos = x[nxt];
                if (time < 0) break;
                if (attack >= a[nxt]) {
                    attack += a[nxt];
                    x.erase(x.begin() + nxt);
                    a.erase(a.begin() + nxt);
                } else {
                    d ^= 1;
                    fail++;
                }
            } else if (d == 0) {
                auto it = std::upper_bound(x.rbegin(), x.rend(), pos, std::greater<ll>());
                if (it == x.rend()) break;
                int nxt = x.size() - (it - x.rbegin()) - 1;
                time -= (pos - x[nxt]);
                pos = x[nxt];
                if (time < 0) break;
                if (attack >= a[nxt]) {
                    attack += a[nxt];
                    x.erase(x.begin() + nxt);
                    a.erase(a.begin() + nxt);
                } else {
                    d ^= 1;
                    fail++;
                }
            }
//            printf("pos=%lld,attack=%lld,time=%lld\n", pos, attack, time);
        }
        printf("%lld ", attack);
    }
    printf("\n");
}

struct Question {
    ll attack, pos, time, id, ans;
} ques[MAXN];

void SpecialD() {
    for (int i = 1; i <= q; ++i) {
        scanf("%lld %lld %lld", &ques[i].attack, &ques[i].pos, &ques[i].time);
        ques[i].id = i;
    }
    std::sort(ques + 1, ques + q + 1, [](Question x, Question y) { return x.time < y.time; });
    for (int i = 1; i <= q; ++i) {
        
    }
}

void SpecialC() {
    a = alock, x = xlock;
    std::vector<ll> needattack(n), needtimefrom0(n, 0), gain(n);
    ll sum = a[0]; needattack[0] = a[0], gain[0] = a[0];
    for (int i = 1; i < n; ++i) {
        needattack[i] = std::max(a[i] - sum, needattack[i - 1]);
        needtimefrom0[i] = needtimefrom0[i - 1] + x[i] - x[i - 1];
        gain[i] = gain[i - 1] + a[i];
        sum += a[i];
    }
    for (ll attack, pos, time; q--; ) {
        scanf("%lld %lld %lld", &attack, &pos, &time);
        int canreach = std::upper_bound(needattack.begin(), needattack.end(), attack) - needattack.begin() - 1;
        if (canreach < 0) {
            printf("%lld ", attack);
            continue ;
        }
        canreach = std::upper_bound(needtimefrom0.begin(), needtimefrom0.begin() + canreach + 1, time - (x[0] - pos)) - needtimefrom0.begin() - 1;
        if (canreach < 0) {
            printf("%lld ", attack);
            continue ;
        }
        printf("%lld ", attack + gain[canreach]);
    }
    printf("\n");
}

void SpecialB() {
    std::vector<ll> presum(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        presum[i] = presum[i - 1] + alock[i - 1];
    }
    for (ll attack, pos, time; q--; ) {
        x = xlock, a = alock;
        scanf("%lld %lld %lld", &attack, &pos, &time);
        int d = 1, fail = 0;
        while (true) {
            if (x.empty()) break;
            if (fail > 2) break;
            if (d == 1) {
                auto it = std::upper_bound(x.begin(), x.end(), pos);
                if (it == x.end()) break;
                int nxt = it - x.begin();
//                printf("time=%lld\n", time);
                time -= (x[nxt] - pos);
//                
//                printf("time=%lld\n", time);
                pos = x[nxt];
                if (time < 0) break;
                if (attack >= a[nxt]) {
                    attack += a[nxt];
                    x.erase(x.begin() + nxt);
                    a.erase(a.begin() + nxt);
                    if (x.empty()) break;
//                    printf("att=%lld, pos=%lld, time=%lld\n", attack, pos, time);
                    if (attack >= 30) {
                        int L = 1, R = n, ans1 = -1;
                        while (L <= R) {
                            int mid = L + ((R - L) >> 1);
                            if (xlock[mid - 1] > pos) {
                                ans1 = mid;
                                R = mid - 1;
                            } else {
                                L = mid + 1;
                            }
                        }
                        L = ans1, R = n; int ans2 = -1;
                        while (L <= R) {
                            int mid = L + ((R - L) >> 1);
                            if (time >= xlock[mid - 1] - pos) {
                                ans2 = mid;
                                L = mid + 1;
                            } else {
                                R = mid - 1;
                            }
                        }
                        if (ans2 < 0 || ans2 > n || ans1 < 0 || ans1 > n) break;
//                        printf("ans1=%d, ans2=%d\n", ans1, ans2);
                        attack += presum[ans2] - presum[ans1 - 1];
//                        int nxt = std::upper_bound(xlock.begin(), xlock.end(), pos) - xlock.begin() + 1;
//                        printf("[nxt=%d]\n", nxt);
//                        int L = nxt - 1, R = n - 1, ans = -1;
//                        while (L <= R) {
//                            int mid = L + ((R - L) >> 1);
//                            printf("[L=%d, R=%d, mid=%d]\n", L, R, mid);
//                            printf("time=%lld, xlock[mid](%lld)-pos(%lld)=%lld\n", time, xlock[mid], pos, xlock[mid]-pos);
//                            if (time >= xlock[mid] - pos) {
//                                printf("[yes, ans=%d]\n", mid);
//                                ans = L;
//                                L = mid + 1;
//                            } else {
//                                R = mid - 1;
//                            }
//                        }
//                        printf("End\n");
//                        if (ans == -1) break;
//                        printf("[ans=%d, nxt=%d]\n", ans, nxt);
//                        attack += presum[ans + 1] - presum[nxt - 1];
                        break;
                    }
                } else {
                    d ^= 1;
                    fail++;
                }
            } else if (d == 0) {
                auto it = std::upper_bound(x.rbegin(), x.rend(), pos, std::greater<ll>());
                if (it == x.rend()) break;
                int nxt = x.size() - (it - x.rbegin()) - 1;
                time -= (pos - x[nxt]);
                pos = x[nxt];
                if (time < 0) break;
                if (attack >= a[nxt]) {
                    attack += a[nxt];
                    x.erase(x.begin() + nxt);
                    a.erase(a.begin() + nxt);
                    if (x.empty()) break;
                    if (attack >= 30) {
                        int L = 1, R = n, ans1 = -1;
                        while (L <= R) {
                            int mid = L + ((R - L) >> 1);
                            if (xlock[mid - 1] < pos) {
                                ans1 = mid;
                                L = mid + 1;
                            } else {
                                R = mid - 1;
                            }
                        }
                        L = 1, R = ans1; int ans2 = -1;
                        while (L <= R) {
                            int mid = L + ((R - L) >> 1);
                            if (time >= pos - xlock[mid - 1]) {
                                ans2 = mid;
                                R = mid - 1;
                            } else {
                                L = mid + 1;
                            }
                        }
//                        printf("ans1=%d, ans2=%d\n", ans1, ans2);
                        if (ans2 < 0 || ans2 > n || ans1 < 0 || ans1 > n) break;
                        attack += presum[ans1] - presum[ans2 - 1];
                        break;
                    }
                } else {
                    d ^= 1;
                    fail++;
                }
            }
        }
        printf("%lld ", attack);
    }
    printf("\n");
}
/*
15 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
int cnt = 0;
void Work() {
    ++cnt;
    scanf("%d %d", &n, &q);
//    if (cnt == 39) fprintf(stderr, "%d %d\n", n, q);
    alock.resize(n), xlock.resize(n);
    for (int i = 0; i < n; ++i) {
        scanf("%lld", &alock[i]);
//        if (cnt == 204) fprintf(stderr, "%d%c", alock[i], " \n"[i == n - 1]);
    }
    for (int i = 0; i < n; ++i) {
        scanf("%lld", &xlock[i]);
    }
//    if (c == 18 || c == 19) {
//        SpecialD();
//    }
    if (15 <= c && c <= 17) {
        SpecialC();
    } else if (c == 3 || (10 <= c && c <= 12)) {
        SpecialB();
    } else {
        Brute();
    }
}

void Foo() {
    std::vector<int> v = {1, 3, 5, 7, 9};
    auto it = std::lower_bound(v.begin(), v.end(), 2, [](int x, int y) { return x<y-3; });
    printf("%d\n", *it);
}

int main() {
//    Foo();
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while (t--) {
        Work();
    }
    return 0;
}
