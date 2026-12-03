#include<bits/stdc++.h>
using namespace std;
long long n, q, a[1000010], x[1000010], sum[1000010], minx[1000010];
void solve(){
    //freopen("brave5.in", "r", stdin);
    //freopen("brave5.out", "w", stdout);
    scanf("%lld%lld", &n, &q);
    for(long long i = 1; i <= n; i++){
        scanf("%lld", &a[i]);
    }
    for(long long i = 1; i <= n; i++){
        scanf("%lld", &x[i]);
    }
    x[0] = -1e15-7, x[n+1] = 1e15+7;
    while(q--){
        long long b, y, t;
        scanf("%lld%lld%lld", &b, &y, &t);
        long long l = 1, r = n;
        while(l < r){
            long long mid = (l + r) >> 1;
            if(x[mid] < y) l = mid+1;
            else r = mid;
        }
        if(x[l] > y) l--, r=l+1;
        else r++;
        long long flag = 1;
        for(long long i = 1; i <= 2*n; i++){
            //printf("%lld %lld %lld %lld %lld\n", b, y, t, l, r);
            long long goa = (flag == 1 ? r : l);
            if(b < x[l] && b < x[r]) break;
            if((l == 0 && flag == 0) || (r == n+1 && flag == 1)) break;
            if(t < abs(y-x[goa])) break;
            t -= abs(y - x[goa]);
            y = x[goa];
            if(b >= a[goa]){
                b += a[goa];
                if(flag == 1) r++;
                else l--;
            }else{
                flag ^= 1;
            }
        }
        //printf("%lld\n\n", b);
        if(q == 0) printf("%lld", b);
        else printf("%lld ", b);
    }
    printf("\n");
    return ;
}/*
long long find(long long y){
    long long l = 1, r = n;
    while(l < r){
        long long mid = (l + r) >> 1;
        if(x[mid] <= y) l = mid+1;
        else r = mid;
    }
    if(x[l] > y) l--, r=l+1;
    else r++;
    return l;
}
long long find2(long long y){
    long long l = 1, r = n;
    while(l < r){
        long long mid = (l + r) >> 1;
        if(minx[mid] <= y) l = mid+1;
        else r = mid;
    }
    if(minx[l] > y) l--, r=l+1;
    else r++;
    return n-l+1;
}
void solve2(){
    //freopen("brave6.in", "r", stdin);
    //freopen("brave6.out", "w", stdout);
    scanf("%lld%lld", &n, &q);
    for(long long i = 1; i <= n; i++){
        scanf("%lld", &a[i]);
        sum[i] = sum[i-1] + a[i];
    }
    for(long long i = 1; i <= n; i++){
        scanf("%lld", &x[i]);
        minx[i] = -x[i];
    }
    sort(minx+1, minx+n+1);
    x[0] = -1e15-7, x[n+1] = 1e15+7;
    minx[0] = -1e15-7, minx[n+1] = 1e15+7;
    while(q--){
        long long b, y, t;
        scanf("%lld%lld%lld", &b, &y, &t);
        long long l = 1, r = n;
        while(l < r){
            long long mid = (l + r) >> 1;
            if(x[mid] < y) l = mid+1;
            else r = mid;
        }
        if(x[l] > y) l--, r=l+1;
        else r++;
        long long flag = 1;
        for(long long i = 1; i <= 100; i++){
            //printf("%lld %lld %lld %lld %lld\n", b, y, t, l, r);
            long long goa = (flag == 1 ? r : l);
            if(b < x[l] && b < x[r]) break;
            if((l == 0 && flag == 0) || (r == n+1 && flag == 1)) break;
            if(t < abs(y-x[goa])) break;
            t -= abs(y - x[goa]);
            y = x[goa];
            if(b >= a[goa]){
                b += a[goa];
                if(flag == 1) r++;
                else l--;
            }else{
                flag ^= 1;
            }
        }
        long long goa = (flag == 1 ? r : l);
        if((b < x[l] && b < x[r]) || (l == 0 && flag == 0) || (r == n+1 && flag == 1) || (t < abs(y-x[goa]))){
            //printf("%lld\n\n", b);
            if(q == 0) printf("%lld", b);
            else printf("%lld ", b);
            continue;
        }
        if(flag == 1){
            long long ____ = r;
            l = find(t+y);
            b += sum[l] - sum[____-1];
            //printf("%d\n", (l >= ____-1) ? 1 : 0);
            //printf("%lld\n\n", b);
            if(q == 0) printf("%lld", b);
            else printf("%lld ", b);
        }
        if(flag == 0){
            long long ____ = l;
            l = find2(t-y);
            b += sum[____] - sum[l-1];
            //printf("%d\n", (l-1 <= ____) ? 1 : 0);
            //printf("%lld\n\n", b);
            if(q == 0) printf("%lld", b);
            else printf("%lld ", b);
        }
        ////printf("%lld\n\n", b);
        //if(q == 0) printf("%lld", b);
        //else printf("%lld ", b);
    }
    printf("\n");
    return ;
}*/
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    long long __, ___;
    scanf("%lld%lld", &__, &___);
    while(___--) solve();
    return 0;
}
//原来 Linux 系统 diff 会判行末空格啊，调了2h，68->36 后面 T3+T4 28->0 退役吧。