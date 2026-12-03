#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 6e5 + 10;

int C;

int n, q;
int a[N], x[N], curA[N];
int b[N], y[N], r[N];
int ans[N];

void Solve() {
    scanf("%lld %lld", &n, &q);
    memset(x,0,sizeof(x));
    for (int i=1; i<=n; ++i) {
        scanf("%lld", &a[i]);
    }
    for (int i=1; i<=n; ++i) {
        scanf("%lld", &x[i]);
    }
    for (int j=1; j<=q; ++j) {
        int b,y,r;
        scanf("%lld %lld %lld", &b, &y, &r);
        for (int i=1; i<=n; ++i) {
            curA[i] = a[i];
        }
        ans[j] = b;
        int cntMonster = (int)(lower_bound(x+1,x+n+1,y) - x);
        for (int ts=0, cntAlive=n, pos=y, tow=1;
             ts <= r and cntAlive and cntMonster and cntMonster <= n; 
             ts += abs(pos-x[cntMonster]), pos = x[cntMonster]) {
            if (pos>x[n] and tow==1 or pos<x[1] and tow==-1) {
                break;
            }
            if (x[cntMonster] == pos) {
                if (ans[j] >= curA[cntMonster]) {
                    ans[j] += curA[cntMonster];
                    curA[cntMonster] = 0;
                    --cntAlive;
                } else {
                    tow = -tow;
                    if (ans[j] < curA[cntMonster+tow]) {
                        break;
                    }
                }
                cntMonster += tow;
            }
                // printf("time=%lld pos=%lld cntM=%lld curA[cntM]=%lld cntAli=%lld tow=%lld ans=%lld\n",ts,pos,cntMonster,curA[cntMonster],cntAlive,tow,ans[j]);
        }
    }
    for (int j=1; j<=q; ++j) {
        printf("%lld%c", ans[j], j==q?'\n':' ');
    }
}

int T;
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld %lld", &C, &T);
    while (T--) {
        Solve();
    }
    return 0;
}
