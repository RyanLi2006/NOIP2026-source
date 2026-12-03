#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t --){
        long long a, b, ca;
        scanf("%lld%lld", &a, &b);
        long long fa = a, fb = b;
        a = min(fa, fb);
        b = max(fa, fb);
        if(a != b){
            ca = b - a;
        }else{
            printf("%lld\n", a);
            continue;
        }
        if(ca == 1){
            long long ans = a * b;
            printf("%lld\n", ans);
            continue;
        }
        if(ca < a){
            long long mii = a / ca;
            if(a % ca != 0){
                mii ++;
            }
            long long nwa = ca * mii;
            long long nwb = nwa - a + b;
            long long ans = nwb / __gcd(nwa, nwb) * nwa;
            printf("%lld\n", ans);
            continue;
        }
        long long mid = 1e16 + 10;
        for(long long i = 1; i * i <= ca; i ++){
            if(ca % i == 0){
                long long j = ca / i;
                if(i >= a){
                    mid = i;
                    break;
                }
                if(j >= a && j < mid){
                    mid = j;
                }
            }
        }
        long long nwa = mid;
        long long nwb = nwa - a + b;
        long long ans = nwb / __gcd(nwa, nwb) * nwa;
        printf("%lld\n", ans);
    }
    return 0;
}
