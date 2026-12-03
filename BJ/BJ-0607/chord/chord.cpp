#include<bits/stdc++.h>
using namespace std;
int c, t, a, b, x, y;
int g(int aa, int bb){
    if(!bb) return aa;
    return g(bb, aa % bb);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &a, &b);
        if(a > b) swap(a, b);
        if(a * 2 <= b){
            int ans = 2e9;
            for(int i = 1;i * i <= b - a;i++){
                if((b - a) % i) continue;
                if(i >= a) ans = min(ans, i);
                if((b - a) / i >= a) ans = min(ans, (b - a) / i);
            }
            printf("%lld\n", (long long)(b + ans - 1) / ans * ans);
        }
        else{
            if(a == b){
                printf("%d\n", a);
                continue;
            }
            x = (b - 1) / (b - a);
            y = (2 * b - a - 1) / (b - a);
            printf("%lld\n", (long long)x * y / g(x, y) * ((long long)b - a));
        }
    }
    return 0;
}
