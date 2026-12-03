#include <bits/stdc++.h>

using namespace std;
const long long N = 5e5 + 5;
long long c , t , n , q , a[N] , x[N] , b[N] , y[N] , r[N] , maxn , sum[N];
long long lim[N];
int main() {
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    scanf("%lld %lld" , & c , & t);
    for(long long cas = 1 ; cas <= t ; ++ cas){
        scanf("%lld %lld" , & n , & q);
        maxn = 0;
        for(long long i = 1 ; i <= n ; ++ i) {
            scanf("%lld" , & a[i]);
            sum[i] = sum[i - 1] + a[i];
            maxn = max(maxn , a[i]);
        }
        for(long long i = 1 ; i <= n ; ++ i) {
            scanf("%lld" , & x[i]);
        }
        bool flag = 1;
        for(long long i = 1 ; i <= q ; ++ i) {
            scanf("%lld %lld %lld" , & b[i] , & y[i] , & r[i]);
            if(y[i] >= x[1]) {
                flag = 0;
            }
        }
        if(flag) {
            for(long long i = 1 ; i <= n ; ++ i) {
                lim[i] = lim[i - 1];
                if(sum[i - 1] <= a[i]) {
                    lim[i] = max(lim[i] , a[i] - sum[i - 1]);
                }
            }
            for(long long i = 1 ; i <= q ; ++ i) {

                long long p = lower_bound(x + 1 , x + 1 + n , y[i]) - x;
                if(p == 0) {
                    p = 1;
                }
                r[i] -= x[p] - y[i];
                long long ep1 = upper_bound(lim + 1 , lim + 1 + n , b[i]) - lim - 1;

                long long ep2 = upper_bound(x + 1 , x + 1 + n , r[i] + x[p]) - x - 1;
                long long ep = min(ep2 , ep1);
                b[i] += sum[ep] - sum[p - 1];
                if(i < q)
                printf("%lld " , b[i]);
                else
                printf("%lld" , b[i]);
            }
            puts("");
        }
        else {
            for(long long i = 1 ; i <= q ; ++ i) {

                long long p = lower_bound(x + 1 , x + 1 + n , y[i]) - x;
                if(p == 0) {
                    p = 1;
                }
                long long lm = p - 1 , rm = p , dir = 1;
                r[i] -= x[p] - y[i];
                while(r[i] >= 0 && 1 <= p && p <= n) {
                    if(b[i] >= maxn) {
                        if(dir == 1) {
                            long long li = p , ri = n , mid , ans = p;
                            while(li <= ri) {
                                mid = (li + ri + 1) / 2;
                                if(x[mid] - x[p] <= r[i]) {
                                    li = mid + 1;
                                    ans = mid;
                                } else {
                                    ri = mid - 1;
                                }
                            }
                            b[i] += sum[ans] - sum[p - 1];
                        } else {
                            long long li = 1 , ri = p , mid , ans = p;
                            while(li <= ri) {
                                mid = (li + ri + 1) / 2;
                                if(x[p] - x[mid] <= r[i]) {
                                    ri = mid - 1;
                                    ans = mid;
                                } else {
                                    li = mid + 1;
                                }
                            }
                            b[i] += sum[p] - sum[ans - 1];
                        }
                        break;
                    }
                    if(b[i] >= a[p]) {
                        b[i] += a[p];
                        if(dir == 1) {
                            r[i] -= x[p + 1] - x[p];
                            p ++;
                            rm = p;
                        } else {
                            r[i] -= x[p] - x[p - 1];
                            p --;
                            lm = p;
                        }
                    } else {

                        r[i] -= x[rm] - x[lm];
                        if(dir == 1) {
                            dir = 0;
                            p = lm;
                        } else {
                            dir = 1;
                            p = rm;
                        }
                        if(b[i] < a[p]) {
                            break;
                        }
                    }
                }
                if(i < q)
                printf("%lld " , b[i]);
                else
                printf("%lld" , b[i]);
            }
            puts("");
        }
    }
    return 0;
}
