// I want a 1=
// afo after NOIP
#include <bits/stdc++.h>
using namespace std;
int c, t;
int n, q;
int a[500005], x[500005], d[500005];
long long b, y, r;
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--) {
        scanf("%d %d", &n, &q);
        memset(a, 0, sizeof(a));
        memset(x, 0, sizeof(x));
        for(int i=1; i<=n; i++) {
            scanf("%d", &a[i]);
        }
        for(int i=1; i<=n; i++) {
            scanf("%d", &x[i]);
        }
        while(q--) {
            int f = 1;
            scanf("%d %d %d", &b, &y, &r);
            for(int i=1; i<=n; i++) d[i] = a[i];
            while(r--) {
                if(f) y++;
                else y--;
                for(int i=1; i<=n; i++) {
                    if(y == x[i]) {
                        if(b >= d[i]) {
                            b+= d[i];
                            d[i] = 0;
                        } else {
                            f ^= 1;
                        }
                        break;
                    }
                }
                bool pdl=1, pdr=1;
                for(int i=1; i<=n; i++) {
                    if(!f || (x[i]>y && d[i]!=0)) pdr = 0;
                    if(f  || (x[i]<y && d[i]!=0)) pdl = 0;
                }
                if(pdl || pdr) break;
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}
