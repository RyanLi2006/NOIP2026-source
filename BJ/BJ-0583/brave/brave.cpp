#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long a[500010],p[500010],sl[500010],sr[500010],lo2[500010];
struct st{
    long long nd[500010],f[500010][30];
    void init() {
        for (long long i=1;i<=n;i++) {
            f[i][0] = nd[i];
        }
        for (long long i=1;i<=20;i++) {
            for (long long j=1;j<=n;j++) {
                f[j][i] = f[j][i-1];
                if (j+(1ll<<(i-1)) <= n) {
                    f[j][i] = max(f[j][i],f[j+(1ll<<(i-1))][i-1]);
                }
            }
        }
    }
    long long query(long long l,long long r) {
        return max(f[l][lo2[r-l+1]],f[r-(1ll<<lo2[r-l+1])+1][lo2[r-l+1]]);
    }
}lf,rf;
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t;
    scanf("%lld%lld",&c,&t);
    for (long long oo=1;oo<=t;oo++) {
        scanf("%lld%lld",&n,&q);
        for (long long i=1;i<=n;i++) {
            scanf("%lld",&a[i]);
            sl[i] = sl[i-1]+a[i];
            lf.nd[i] = a[i]-sl[i-1];
        }
        sr[n+1] = 0;
        for (long long i=n;i>=1;i--) {
            sr[i] = sr[i+1]+a[i];
            rf.nd[i] = a[i]-sr[i+1];
        }
        lo2[1] = 0;
        for (long long i=2;i<=n;i++) {
            lo2[i] = lo2[i/2]+1;
        }
        lf.init();
        rf.init();
        for (long long i=1;i<=n;i++) {
            scanf("%lld",&p[i]);
        }
        for (long long o=1;o<=q;o++) {
            long long b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            long long stb = b;
            if (y > p[n]) {
                printf("%lld ",b);
                continue;
            }
            long long rg = upper_bound(p+1,p+n+1,y)-p;
            long long lg = rg-1;
            long long ln = sl[lg],rn = sr[rg];
            while (r > 0) {
                if (b < a[rg] && b < a[lg]) {
                    break;
                }
                r -= p[rg]-y;
                if (r < 0 || rg > n) {
                    break;
                }
                if (b >= a[rg]) {
                    long long le = rg,re = n,ans = rg;
                    while (le <= re) {
                        long long mid = (le+re)/2;
                        if (p[mid]-p[rg] <= r && lf.query(rg,mid)+ln <= stb) {
                            ans = mid;
                            le = mid+1;
                        } else {
                            re = mid-1;
                        }
                    }
                    if (ans == n) {
                        b += sl[ans]-sl[rg-1];
                        break;
                    }
                    rn -= sl[ans]-sl[rg-1];
                    b += sl[ans]-sl[rg-1];
                    r -= p[ans]-p[rg];
                    if (r <= 0) {
                        break;
                    }
                    rg = ans+1;
                    if (r < p[rg]-p[ans]+p[rg]-y) {
                        break;
                    } else {
                        r -= p[rg]-p[ans]+p[rg]-y;
                    }
                } else {
                    r -= p[rg]-y;
                    if (r <= 0) {
                        break;
                    }
                }
                r -= y-p[lg];
                if (r < 0 || lg == 0) {
                    break;
                }
                if (b >= a[lg]) {
                    long long le = 1,re = lg,ans = lg;
                    while (le <= re) {
                        long long mid = (le+re)/2;
                        if (p[lg]-p[mid] <= r && rf.query(mid,lg)+rn <= stb) {
                            ans = mid;
                            re = mid-1;
                        } else {
                            le = mid+1;
                        }
                    }
                    if (ans == 1) {
                        b += sl[lg]-sl[ans-1];
                        break;
                    }
                    ln -= sl[lg]-sl[ans-1];
                    b += sl[lg]-sl[ans-1];
                    r -= p[lg]-p[ans];
                    if (r <= 0) {
                        break;
                    }
                    lg = ans-1;
                    if (r < p[ans]-p[lg]+y-p[lg]) {
                        break;
                    } else {
                        r -= p[ans]-p[lg]+y-p[lg];
                    }
                } else {
                    r -= y-p[lg];
                    if (r <= 0) {
                        break;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}