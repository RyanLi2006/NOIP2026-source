#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while(t--){
        scanf("%lld %lld", &a, &b);
        long long d = min(a, b);
        b = max(a, b);
        a = d;
        d = b - a;
        if(d == 0){
            printf("%lld\n", a);
            continue;
        }
        bool op = false;
        long long ans = 9e18;
        for(int i = 1;i <= sqrt(d);i++){
            if(d % i == 0){
                long long cnt1 = i;
                if(cnt1 < a) cnt1 = d / cnt1;
                if(cnt1 < a) break;
                op = true;
                ans = min(ans, cnt1);
            }
        }
        if(op == true){
            printf("%lld\n", ans + d);
            continue;
        }
        long long cnt = a / d;
        if(cnt * d != a) cnt++;
        printf("%lld\n", cnt * (cnt+1) * d);
    }
    return 0;
}
