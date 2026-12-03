#include <bits/stdc++.h>
#define ll long long
#define get_ getchar_unlocked
using namespace std;

const int N = 5e5 + 5;

ll in() {
    ll x = 0,f = 1;int c = get_();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = get_();
    }
    while (c >= '0' && c <= '9') x = x*10+c-'0',c = get_();
    return x*f;
}

ll a[N],x[N],s[N],pre[N];

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c = in(),t = in();
    while (t --) {
        int n = in(),q = in();
        for (int i = 1;i <= n;i ++) a[i] = in(),s[i] = s[i-1]+a[i];
        for (int i = 1;i <= n;i ++) x[i] = in();
        if (c >= 15 && c <= 17) {
            for (int i = 1;i <= n;i ++) {
                pre[i] = a[i] - s[i-1];
                pre[i] = max(pre[i-1],pre[i]);
            }
            for (int id = 1;id <= q;id ++) {
                ll b = in(),y = in(),time = in();
                int l = 1,r = n,res = 0;;
                while (l <= r) {
                    int mid = (l+r)>>1;
                    if (x[mid]-y <= time) res = mid,l = mid+1;
                    else r = mid-1;
                }
                l = 1,r = res,res = 0;
                while (l <= r) {
                    int mid = (l+r)>>1;
                    if (b >= pre[mid]) res = mid,l = mid+1;
                    else r = mid-1;
                }
                printf("%lld ",b+s[res]);
            }
            printf("\n");
            continue;
        }
        if (1) {
            for (int id = 1;id <= q;id ++) {
                ll b = in(),y = in(),time = in();
                int curl,curr;
                if (y < x[1]) curl = 0,curr = 1;
                else if (y > x[n]) {
                    printf("%lld ",b);
                    continue;
                }else {
                    int l = 1,r = n,res = 0;
                    while (l <= r) {
                        int mid = (l+r)>>1;
                        if (x[mid] < y) res = mid,l = mid+1;
                        else r = mid-1;
                    }
                    curl = res,curr = res+1;
                }
                ll curt = x[curr]-y;int j = curr;
                int di = 1;
                while (1) {
                    if (a[curl] > b && a[curr] > b) break;
                    if (curt > time) break;
                    if (di == 1) {
                        if (curr == n+1) break;
                        if (x[curr]-x[j]+curt > time) break;
                        curt += x[curr]-x[j];j = curr;
                        if (b >= a[curr]) {
                            b += a[curr];
                            curr ++;
                        }else {
                            di = -1;
                        }
                    }else {
                        if (curl == 0) break;
                        if (x[j]-x[curl]+curt > time) break;
                        curt += x[j]-x[curl];j = curl;
                        if (b >= curl) {
                            b += a[curl];
                            curl --;
                        }else {
                            di = 1;
                        }
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
    }

}
