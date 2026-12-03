#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
inline void Add(int &x, int y) {
    x += y;
    if(x >= mod)    x -= mod;
    return;
}
inline int read() {
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9') {
        if(ch == '-')   f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9') {
        x = (x << 3) + (x << 1) + ch - '0';
        ch = getchar();
    }
    return x * f;
}
inline int qp(int x, int y) {
    int res = 1;
    while(y) {
        if(y & 1)   res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
int n, p, pw[100005], sum[100005], a[10005], pos[10005], b[10005], ans, f[20][100005], g[100005], F[20];
bool flagA, flagB;
inline int chk(int x) {
    if(!b[x])   return pos[x] = 0;
    if(pos[x] != -1)    return pos[x];
    if(b[x] == x)   return pos[x] = 1;
    if(b[x] < x) {
        bool flag = true;
        for(int i = b[x]; i < x; ++i) {
            if(b[i] >= x) {
                flag = false;
                break;
            }
            if(!chk(i)) {
                flag = false;
                break;
            }
        }
        if(flag)    pos[x] = 1;
        else    pos[x] = 0;
    }
    else {
        bool flag = true;
        for(int i = x + 1; i <= b[x]; ++i) {
            if(b[i] <= x) {
                flag = false;
                break;
            }
            if(!chk(i)) {
                flag = false;
                break;
            }
        }
        if(flag)    pos[x] = 1;
        else    pos[x] = 0;
    }
    return pos[x];
}
void dfs(int step) {
    if(step == n + 1) {
        for(int i = 1; i <= n; ++i) {
            pos[i] = -1;
        }
        for(int i = 1; i <= n; ++i) {
            chk(i);
        }
        bool flag = true;
        for(int i = 1; i <= n; ++i) {
            if(b[i] != a[i] && !pos[i]) {
                flag = false;
            }
        }
        if(flag) {
            int sm = 0;
            for(int i = 1; i <= n; ++i) sm += b[i];
            ans = (ans + pw[sm]) % mod;
        }
        return;
    }
    if(!a[step]) {
        b[step] = 0;
        dfs(step + 1);
    }
    for(int i = 1; i <= n; ++i) {
        b[step] = i;
        dfs(step + 1);
    }
    return;
}
void work() {
    n = read(); p = read();
    pw[0] = 1;
    for(int i = 1; i <= n * n; ++i) pw[i] = pw[i - 1] * p % mod;
    sum[0] = 1;
    for(int i = 1; i <= n * n; ++i) sum[i] = (sum[i - 1] + pw[i]) % mod;
    flagA = true;
    flagB = true;
    for(int i = 1; i <= n; ++i) {
        a[i] = read();
        if(a[i] != 0)   flagB = false;
        if(a[i] != i)   flagA = false;
    }
    if(n <= 6) {
        ans = 0;
        dfs(1);
        printf("%lld\n", ans);
        return;
    }
    for(int i = 0; i <= n + 1; ++i) {
        for(int j = 0; j <= (1 << n); ++j) {
            f[i][j] = 0;
        }
    }
    for(int i = 0; i < (1 << n); ++i) {
        g[i] = 0;
        for(int j = n - 1; j >= 0; --j) {
            if((i >> j) & 1) {
                g[i] = j + 1;
                break;
            }
        }
    }
    f[0][0] = 1;
    for(int i = 0; i <= n; ++i) {
    /*    for(int j = 0; j < (1 << i); ++j) {
            if(i <= 4)  cout<<i<<" "<<j<<" "<<f[i][j]<<endl;
        }*/
        if(i >= 1) {
            for(int k = 0; k < i; ++k) {
                for(int j = (1 << i) - 1; j >= 0; --j) {
                    if(!f[i][j])    continue;
                    if((j >> k) & 1) {
                        Add(f[i][j ^ (1 << k)], f[i][j] * pw[i] % mod);
                    }
                }
            }
        }
        if(i < n) {
            for(int j = 0; j < (1 << i); ++j) {
                if(!f[i][j])    continue;
                Add(f[i + 1][j | (1 << i)], f[i][j]);
                Add(f[i + 1][j], f[i][j] * (sum[i] - sum[g[j]] + mod) % mod);
            }
        }
     //   for(int j = 0; j < (1 << i); ++j) {
     //       if(i <= 4)  cout<<i<<" "<<j<<" "<<f[i][j]<<endl;
     //   }
    }
    if(flagA)   printf("%lld\n", f[n][0]);
    else {
        for(int i = 0; i <= n + 1; ++i) F[i] = 0;
        F[0] = 1;
        for(int i = 0; i <= n; ++i) {
            for(int j = 0; j <= n - i; ++j) {
                Add(F[i + j + 1], F[i] * f[j][0] % mod * pw[i * j] % mod);
            }
        }
        printf("%lld\n", F[n + 1]);
    }
    return;
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int Tec = read(), T = read();
    while(T--) {
        work();
    }
    return 0;
}