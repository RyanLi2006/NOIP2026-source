#include <bits/stdc++.h>

using namespace std;
const long long N = 5005 , mod = 1e9 + 7;
long long c , t , n , p , a[N];
long long ans;
long long qp(long long a , long long b) {
    long long res = 1;
    while(b) {
        if(b & 1) {
            res = res * a % mod;
        }
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
void dfs(long long i , long long sum) {
    if(i == n + 1) {
        ans += qp(2 , sum);
        ans %= mod;
        return;
    }
    for(long long j = 1 ; j <= n ; ++ j) {
        dfs(i + 1 , sum + j);
    }
    if(a[i] == 0) {
        dfs(i + 1 , sum);
    }
}
int main() {
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    scanf("%lld %lld" , & c , & t);
    while(t --) {
        scanf("%lld %lld" , & n , & p);
        for(long long i = 1 ; i <= n ; ++ i) {
            scanf("%lld" , & a[i]);
        }
        ans = 0;
        dfs(1 , 0);
        printf("%lld\n" , ans);

    }
    return 0;
}
