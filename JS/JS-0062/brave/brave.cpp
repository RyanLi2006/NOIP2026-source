#include<bits/stdc++.h>
#define int long long
#define inf 1073741823
#define llinf 4611686018427387903
using namespace std;

int T = 1, cc;
const int mod = 998244353;
const int D[16][2] = {
    {0, 1}, {1, 0}, {0, -1}, {1, 0},
    {1, -1}, {1, 1}, {-1, 1}, {-1, -1}, 
    {1, 2}, {1, -2}, {2, 1}, {2, -1}, 
    {-1, 2}, {-1, -2}, {-2, 1}, {-2, -1}
};

inline int read(int &n){
    n = 0;
    int f = 1;
    char c = getchar();
    for (; c > '9' || c < '0'; c = getchar())
        if(c == '-')
            f = -1;
    for (; c >= '0' && c <= '9'; c = getchar())
        n = n * 10 + c - '0';
    return n *= f;
}

inline int read(){
    int n;
    read(n);
    return n;
}

int n, q, a[500010], x[500010], s[500010], s2[500010], mn[500010], w[500010];

struct RMQ{
    int f[500010][21], lg[500010];
    
    inline void init(){
        lg[0] = -1;
        for(int i = 1; i <= n; i++)
            f[i][0] = w[i], lg[i] = lg[i / 2] + 1;
        for(int j = 1; j <= lg[n]; j++)
            for(int i = 1; i + (1 << j) - 1 <= n; i++)
                f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
    }

    inline int query(int l, int r){
        int ld = lg[r - l + 1];
        return max(f[l][ld], f[r - (1 << ld) + 1][ld]);
    }

} t1, t2;

// inline void solvestd(int b, int y, int r){
//     int u = lower_bound(x + 1, x + n + 1, y) - x;
//     int v = u - 1;
//     int su = u, sv = v;
//     for(int pos1, pos;;){
//         pos1 = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
//         if(pos1 < u)
//             break;
//         int l = u - 1, r = n + 1, ok = 0;
//         for(;l + 1 < r;){
//             int mid = (l + r) / 2;
//             if(t1.query(su, mid) + s[su - 1] < b)
//                 l = mid;
//             else
//                 r = mid;
//         }
//         if(r == u && t1.query(su, r) + s[su - 1] > b)
//             l = u - 1;
//         else
//             l = r;
//         if(l >= pos1){
//             printf("%lld* ", b + s[pos1] - s[u - 1]);
//             return;
//         }
//         if(l != u - 1)
//             ok = 1;
//         b += s[l] - s[u - 1];
//         r -= x[l + 1] - y;
//         y = x[l + 1], u = l + 1;
//         pos1 = lower_bound(x + 1, x + n + 1, y - r) - x;
//         printf("(%lld %lld: %lld %lld) ", u, v, r, y);
//         if(pos1 > v)
//             break;
//         l = 0, r = v + 1;
//         for(;l + 1 < r;){
//             int mid = (l + r) / 2;
//             printf("(mid %lld %lld: %lld) ", mid, sv, t2.query(mid, sv));
//             if(t2.query(mid, sv) + s2[sv + 1] < b)
//                 r = mid;
//             else
//                 l = mid;
//         }
//         if(l == u && t2.query(l, sv) + s2[sv + 1] > b)
//             r = v + 1;
//         else
//             r = l;
//         if(r <= pos1){
//             printf("%lld& ", b + s[v] - s[pos1 - 1]);
//             return;
//         }
//         if(r != v + 1)
//             ok = 1;
//         b += s[v] - s[r - 1];
//         r -= y - x[r - 1];
//         y = x[r - 1], v = r - 1;
//         if(!ok)
//             break;
//     }
//     printf("%lld ", b);

// }

inline void solveB(int b, int y, int r){
    int u = lower_bound(x + 1, x + n + 1, y) - x;
    int v = u - 1;
    for(;;){
        bool ok = 0, ne = 0;
        for(;u <= n && x[u] - y <= r;){
            if(b >= 30){
                int pos = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                printf("%lld ", s[pos] - s[u - 1] + b);
                return;
            }
            r -= x[u] - y, y = x[u];
            if(a[u] <= b)
                b += a[u], u++, ne = 1;
            else{
                ok = 1;
                break;
            }
        }
        if(!ok)
            break;
        ok = 0;
        for(;v >= 1 && y - x[v] <= r;){
            if(b >= 30){
                int pos = lower_bound(x + 1, x + n + 1, y - r) - x;
                printf("%lld ", s[v] - s[pos - 1] + b);
                return;
            }
            r -= y - x[v], y = x[v];
            if(a[v] <= b)
                b += a[v], v--, ne = 1;
            else{
                ok = 1;
                break;
            }
        }
        if(!ok || !ne)
            break;
    }
    printf("%lld ", b);
}

inline void solveC(int b, int y, int r){
    int pos1 = upper_bound(mn + 1, mn + n + 1, b) - mn - 1;
    int pos2 = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
    printf("%lld ", b + s[min(pos1, pos2)]);
}

void solve(){
    read(n), read(q);
    for(int i = 1; i <= n; i++)
        read(a[i]), s[i] = s[i - 1] + a[i], w[i] = a[i] - s[i - 1];
    // t1.init(), s2[n + 1] = 0;
    // for(int i = n; i >= 1; i--)
    //     s2[i] = s2[i + 1] + a[i], w[i] = a[i] - s2[i + 1];
    // t2.init();
    // for(int i = 0; i <= n; i++)
    //     printf("%lld ", w[i]);
    // puts("");
    // for(int i = 0; i <= n; i++)
    //     printf("%lld ", s2[i]);
    // puts("");
    for(int i = 1; i <= n; i++)
        read(x[i]);
    for(int i = 1; i <= n; i++)
        mn[i] = max(mn[i - 1], a[i] - s[i - 1]);

    for(int b, y, r;q--;){
        read(b), read(y), read(r);
        if(cc >= 10 && cc <= 12){
            solveB(b, y, r);
            continue;
        }
        if(cc >= 15 && cc <= 17){
            solveC(b, y, r);
            continue;
        }
        int u = lower_bound(x + 1, x + n + 1, y) - x;
        int v = u - 1;
        for(;;){
            bool ok = 0, ne = 0;
            for(;u <= n && x[u] - y <= r;){
                r -= x[u] - y, y = x[u];
                if(a[u] <= b)
                    b += a[u], u++, ne = 1;
                else{
                    ok = 1;
                    break;
                }
            }
            if(!ok)
                break;
            ok = 0;
            for(;v >= 1 && y - x[v] <= r;){
                r -= y - x[v], y = x[v];
                if(a[v] <= b)
                    b += a[v], v--, ne = 1;
                else{
                    ok = 1;
                    break;
                }
            }
            if(!ok || !ne)
                break;
        }
        printf("%lld ", b);
    }
    puts("");
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(cc), read(T);
    for (;T--;)
        solve();
    return 0;
}