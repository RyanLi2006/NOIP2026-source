#include <bits/stdc++.h>
typedef long long ll;
const int N = 5e5 + 5;
inline ll min(ll a, ll b) { return a < b ? a : b; }
inline ll max(ll a, ll b) { return a > b ? a : b; }

int n, q;
ll a[N], pos[N], sum[N];
ll R[N][35], L[N][35]; // !!!!!!!!!!!!!!
int C;

const int Sz = 1 << 20;
char buf[Sz << 1], *p1, *p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, Sz, stdin), p1 == p2) ? 0 : *p1++)

ll read() {
    char c = gc(); bool flag = 0;
    ll x = 0;
    while (!isdigit(c)) flag |= c == '-', c = gc();
    while (isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48), c = gc();
    return flag ? -x : x;
}

void run() 
{
    // scanf("%d%d", &n, &q); 
    n = read(); q = read();
    for (int i = 1; i <= n; ++i) a[i] = read(), sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n; ++i) pos[i] = read();
    // ++C;
    // if (C == 54) {
    //     std::cerr << n << " " << q;
    //     for (int i = 1; i <= n; ++i) std::cerr << a[i] << " "; std::cerr << std::endl;
    //     for (int i = 1; i <= n; ++i) std::cerr << pos[i] << " "; std::cerr << std::endl;
    // }
    pos[n + 1] = 1e17; pos[0] = -1e17;
    for (int k = 0; k <= 31; ++k) {
        R[n + 1][k] = n + 1;
        for (int i = n; i >= 1; --i) {
            if ((1ll << k) > a[i]) R[i][k] = R[i + 1][k];
            else R[i][k] = i;
        }
        L[0][k] = 0;
        for (int i = 1; i <= n; ++i) {
            if ((1ll << k) > a[i]) L[i][k] = L[i - 1][k];
            else L[i][k] = i;
        }
    }
    while (q--) {
        ll cur, p, tim, id = 0;
        // scanf("%lld%lld%lld", &cur, &p, &tim);
        cur = read(); p = read(); tim = read();
        // if (C == 54) {
        //     std::cerr << cur << " " << p << " " << tim << std::endl;
        // }
        int op = 1, flag = 0;
        int al = n + 1, ar = 0; //puts(">");
        int last = std::upper_bound(pos + 1, pos + 1 + n, p) - pos - 1;
        while (1) {
            // printf(">%lld %lld %lld %d %d %d\n", cur, p, tim, op, al, ar);
            while (cur >= (1ll << id + 1) && id < 31) ++id;
            if (op == 1) {
                // int l = ar;
                // while (pos[l] <= p) ++l;
                int l = max(ar, (int)(last + 1)); // >
                int r = R[l][id];
                if (tim < pos[r] - p) {
                    int tmp = std::upper_bound(pos + 1, pos + 1 + n, p + tim) - pos - 1; // <=
                    if (l <= tmp) {
                        cur += sum[tmp] - sum[l - 1];
                    } 
                    break;
                } else {
                    tim -= pos[r] - p;
                    cur += sum[r - 1] - sum[l - 1];
                    p = pos[r];
                    al = min(al, l - 1);
                    last = r;
                    if (cur >= a[r]) {
                        cur += a[r];
                        ar = max(r + 1, ar);
                        flag = 0;
                    } else {
                        ar = max(ar, r);
                        op = -1;
                        if (l == r) ++flag;
                        if (flag == 2) break;
                    }
                }
            } else {
                int r = std::min(al, (int)(last - 1)); // <
                // while (pos[r] >= p) --r;
                int l = L[r][id];
                if (tim < p - pos[l]) {
                    int tmp = std::lower_bound(pos + 1, pos + 1 + n, p - tim) - pos; // >=
                    // printf("#%lld %lld\n", tmp, r);
                    if (tmp <= r) {
                        cur += sum[r] - sum[tmp - 1];
                    } break;
                } else {
                    tim -= p - pos[l];
                    cur += sum[r] - sum[l];
                    p = pos[l];
                    ar = std::max(ar, r + 1);
                    last = l;
                    if (cur >= a[l]) {
                        cur += a[l];
                        al = std::min(al, l - 1);
                        flag = 0;
                    } else {
                        al = std::min(al, l);
                        op = 1;
                        if (l == r) ++flag;
                        if (flag == 2) break;
                    }
                }
            }
        }

        printf("%lld ", cur);
    } puts("");
}


int main()
{
    freopen("brave.in", "r", stdin); //puts(">");
    freopen("brave.out", "w", stdout);
    int c, T; scanf("%d%d", &c, &T);
    while (T--) run();
    return 0;
}

/*
g++ brave.cpp -o brave -std=c++14 -fsanitize=address,leak,undefined -Wall -O2 && ./brave
*/