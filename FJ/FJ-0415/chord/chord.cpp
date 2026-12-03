#include<bits/stdc++.h>

using namespace std;

int Tid;
long long x, y;

long long F(long long i){
    // printf("F(%lld): %lld\n", i, ((x+i-1)/i*i)*((y+i-1)/i*i)/i);
    return ((x+i-1)/i*i)*((y+i-1)/i*i)/i;
}

int main(){

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int T = 0;
    scanf("%d%d", &Tid, &T);
    while(T--){
        scanf("%lld%lld", &x, &y);
        if(x == y){
            printf("%lld\n", x);
            continue;
        }
        if(x > y) swap(x, y);
        long long d = y-x;
        long long ans = 1e18;
        for(long long i = 1; i*i <= d; i++){
            if(d%i != 0) continue;
            ans = min(ans, F(i));
            ans = min(ans, F(d/i));
        }
        printf("%lld\n", ans);
    }

    return 0;
}