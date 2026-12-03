#include<bits/stdc++.h>
using namespace std;
const int N = 5100, M = 1e9 + 10;
int a[N], sum[N];
long long qp(long long b, long long f){
    if(f == 1){
        return b % M;
    }
    if(f == 0){
        return 1;
    }
    if(f % 2 == 0){
        return qp(b, f / 2) % M;
    }else{
        return qp(b, f / 2) * b % M;
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t --){
        a[0] = -1;
        long long n, p, ans = 0;
        scanf("%lld%lld", &n, &p);
        sum[0] = 0;
        for(int i = 1; i <= n; i ++){
            scanf("%lld", &a[i]);
            sum[i] = sum[i - 1] + a[i];
        }
        if(sum[n] == 0){
            ans ++;
        }
        for(int l = 1; l <= n; l ++){
            if(a[l] == a[l - 1]){
                continue;
            }
            for(int r = l; r <= n; r ++){
                for(int s = 1; s <= n; s ++){//1 + x^2 + x^3 ...... + x^n = ????
                   ans ++;
                }
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
