#include <cmath>
#include <ctime>
#include <cstdio>
#include <cstring>
#include <iostream>
#include <algorithm>
using namespace std;
bool M1;
template < typename T >
void read(T &x){
    x = 0;
    char ch = getchar();
    int w = 1;
    while (ch < '0' || ch > '9'){
        if (ch == '-'){
            w = -1;
        }
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9'){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    if (w == -1){
        x = -x;
    }
}
using ll = long long;
const int N = 5e5 + 5, M = 20;
const ll INF = 1e18;
int c, t, n, q, lg2[N], a[N], x[N];
ll s[N], f[2][M][N];
ll query0(int l, int r){
    if (l > r){
        return -INF;
    }
    int s = lg2[r - l + 1];
    return max(f[0][s][l], f[0][s][r - (1 << s) + 1]);
}
ll query1(int l, int r){
    if (l > r){
        return -INF;
    }
    int s = lg2[r - l + 1];
    return max(f[1][s][l], f[1][s][r - (1 << s) + 1]);
}
bool M2;
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(c), read(t);
    for (int i = 2; i < N; i++){
        lg2[i] = lg2[i >> 1] + 1;
    }
    while (t--){
        read(n), read(q);
        for (int i = 1; i <= n; i++){
            read(a[i]);
        }
        a[n + 1] = 0;
        for (int i = 1; i <= n; i++){
            read(x[i]);
        }
        for (int i = 1; i <= n; i++){
            s[i] = s[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++){
            f[0][0][i] = a[i + 1] - s[i];
            f[1][0][i] = a[i - 1] + s[i - 1];
        }
        for (int i = 1; (1 << i) <= n; i++){
            for (int j = 1; j + (1 << i) - 1 <= n; j++){
                f[0][i][j] = max(f[0][i - 1][j], f[0][i - 1][j + (1 << (i - 1))]);
                f[1][i][j] = max(f[1][i - 1][j], f[1][i - 1][j + (1 << (i - 1))]);
            }
        }
        while (q--){
            int b, y;
            ll tim;
            read(b), read(y), read(tim);
            if (y > x[n]){
                printf("%d ", b);
                continue;
            }
            int id = lower_bound(x + 1, x + n + 1, y) - x;
            bool f = true;
            int w = 1, l = id, r = id - 1;
            while (tim != 0){
                if (w == 1){
                    if (r == n){
                        break;
                    }
                    if (tim < x[r + 1] - y){
                        break;
                    }
                    if (b + s[r] - s[l - 1] < a[r + 1]){
                        if (!f){
                            break;
                        }
                        tim -= x[r + 1] - y, y = x[r + 1];
                        w = -1, f = false;
                        continue;
                    }
                    int lim = 0, nowr = 0;
                    if (x[n] - y <= tim){
                        lim = n;
                    }
                    else{
                        lim = upper_bound(x + 1, x + n + 1, y + tim) - x - 1;
                    }
                    int ls = r, rs = n;
                    while (ls < rs){
                        int mid = (ls + rs) >> 1;
                        if (b < query0(r + 1, mid) + s[l - 1]){
                            rs = mid;
                        }
                        else{
                            ls = mid + 1;
                        }
                    }
                    nowr = ls;
                    nowr = min(nowr, lim);
                    if (nowr == n){
                        r = n;
                        break;
                    }
                    r = nowr;
                    if (x[r + 1] - y > tim){
                        break;
                    }
                    tim -= x[r + 1] - y, y = x[r + 1];
                    f = true, w = -1;
                }
                else{
                    if (l == 1){
                        break;
                    }
                    if (tim < y - x[l - 1]){
                        break;
                    }
                    if (b + s[r] - s[l - 1] < a[l - 1]){
                        if (!f){
                            break;
                        }
                        tim -= y - x[l - 1], y = x[l - 1];
                        w = 1, f = false;
                        continue;
                    }
                    int lim = 0, nowl = 0;
                    if (y - x[1] <= tim){
                        lim = 1;
                    }
                    else{
                        lim = lower_bound(x + 1, x + n + 1, y - tim) - x;
                    }
                    int ls = 1, rs = l;
                    while (ls < rs){
                        int mid = (ls + rs + 1) >> 1;
                        if (b < query1(mid, l - 1) - s[r]){
                            ls = mid;
                        }
                        else{
                            rs = mid - 1;
                        }
                    }
                    nowl = rs;
                    nowl = max(nowl, lim);
                    if (nowl == 1){
                        l = 1;
                        break;
                    }
                    l = nowl;
                    if (y - x[l - 1] > tim){
                        break;
                    }
                    tim -= y - x[l - 1], y = x[l - 1];
                    f = true, w = 1;
                }
            }
            printf("%lld ", b + s[r] - s[l - 1]);
        }
        printf("\n");
    }
    // cerr << "Memory: " << fabs((&M1) - (&M2)) / 1024.0 / 1024.0 << "MB\n";
    // cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
}