#include<bits/stdc++.h>
#define int long long

#define rep(K,F,T) for(int K=F;K<=T;K++)
#define rip(K,F,T) for(int K=F;K>=T;K--)

// #define lson (x<<1)
// #define rson ((x << 1) | 1)
// #define mid ((l+r) >>1)

#define putchar putchar_unlocked
#define getchar getchar_unlocked

using namespace std;

namespace florr{
    int read()
    {
        int x = 0, f = 1;
        char ch = getchar();
        while(ch < '0' or ch > '9') {
            if(ch == '-') f = -1;
            ch = getchar();
        }
        while(ch >= '0' and ch <= '9') {
            x = x * 10ll + ch - '0';
            ch = getchar();
        }
        return x * f;
    }
    void write(int x) {
        if(x < 0) putchar('-'), x = -x;
        if(x > 9) write(x / 10ll);
        putchar(x % 10ll + '0');
    }
}
using namespace florr;
const int MAXN = 5e5 + 10;
int CID, T, n, q;
int a[MAXN], p[MAXN];
int sum[MAXN];
int st[MAXN][20], st2[MAXN][20];
int left_near(int x) {
    return upper_bound(p + 1, p + 1 + n, x) - p - 1;
}
int right_near(int x) {
    return lower_bound(p + 1, p + 1 + n, x) - p;
}
int query_right(int x,int g) {
    g -= sum[x - 1];
    int res = 0;
    rip(i,19,0) {
        if(x > n) break;
        if(x + (1ll << i) - 1 > n) continue;
        if(st[x][i] > g) {
            continue;
        }
        
        x += (1ll << i);
        res += (1ll << i);
    }
    // cout << g << res;
    return res;
}
int query_left(int x,int g) {
    g -= sum[n] - sum[x];
    int res = 0;
    // cout << st2[x][0];
    rip(i,19,0) {
        if(!x) break;
        if(x - (1ll << i) + 1 < 1) continue;
        if(st2[x][i] > g) continue;
        x -= (1ll << i);
        res += (1ll << i);
    }
    return res;
}
struct REP{
    int a, p;
    bool operator < (const REP &other) const{
        return p < other.p;
    }
};
REP reps[MAXN];
void solve()
{
    n = read(), q = read();
    rep(i,1,n) {
        reps[i].a = read();
    }
    rep(i,1,n) reps[i].p =read();
    sort(reps + 1, reps + 1 + n);
    rep(i,1,n) a[i] = reps[i].a, sum[i] = sum[i - 1] + a[i];
    rep(i,1,n) p[i] = reps[i].p;
    rep(i,1,n) {
        st[i][0] = a[i] - sum[i - 1];
        st2[i][0] = a[i] - sum[n] + sum[i];
    }
    rep(j,1,19) {
        rep(i,1,n) {
            if(i + (1ll << j) - 1 > n) break;
            st[i][j] = max(st[i][j - 1], st[i + (1ll << (j - 1))][j - 1]);
        }
    }
    rep(j,1,19) {
        rip(i,n,1) {
            if(i - (1ll << j) + 1 < 1) break;
            st2[i][j] = max(st2[i][j - 1], st2[i - (1ll << (j - 1)) ][j -1]);
        }
    }
    // cout << st2[2][1];
    while(q -- ) {
        int b = read(), y = read(), t = read();
        int ls = 0, rs = 0;
        int ln = left_near(y), rn = right_near(y);
        bool flag = true;
        int pb = 0;
        // cout << ln << rn << " ";
        while(pb < 2 and t > 0) {
            // cout << ls  << rs;
            if(flag) {
                if(rn == n + 1) break;
                int g = query_right(rn, ls + b ) ;
                if(rn + g > n) {
                    int r = y + t;
                    rs = max(rs,sum[left_near(r)] - sum[rn - 1]);
                    break;
                }
                if(p[rn + g] - y > t) {
                    int r = y + t;
                    rs = max(rs,sum[left_near(r)] - sum[rn - 1]);
                    break;
                }
                t -= p[rn + g] - y;
                int new_rs = sum[rn + g - 1] - sum[rn - 1];
                if(new_rs == rs) pb ++;
                else pb = 0;
                rs = new_rs;
                if(p[rn + g] - y > t) break;
                t -= p[rn + g] - y;
            }
            else{
                if(ln == 0) break;
                int g = query_left(ln, rs + b);
                // cout << "l" << g;
                if(ln - g < 1) {
                    int r = y - t;
                    ls = max(ls, sum[ln] - sum[right_near(r) - 1]);
                    break;
                }
                if(y - p[ln - g] > t) {
                    int r = y - t;
                    ls = max(ls, sum[ln] - sum[right_near(r) - 1]);
                    break;
                }
                t -= y - p[ln - g];
                int new_ls = sum[ln] - sum[ln - g] ;
                if(new_ls == ls) pb ++;
                else pb = 0;
                ls = new_ls;
                if(y - p[ln - g] > t) break;
                t -= y - p[ln - g];
                // cout << y - ;
            }
            flag ^= true;
        }
        write(b + ls + rs), putchar(' ');
    }
    putchar('\n');
    // if(rev[5] == 2 and rev[4] == 3 and rev[3] == 84 and rev[2] == 11 and rev[1] == 7 and rev[0] == 3) {
    //     cout << n << " " << 6 << "\n";
    //     rep(i,1,n) cout << a[i] << " ";
    //     cout << "\n";
    //     rep(i,1,n) cout << p[i] << " ";
    // }
    return;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    CID = read(), T =read();
    while(T--) {
        solve();
    }
    return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/