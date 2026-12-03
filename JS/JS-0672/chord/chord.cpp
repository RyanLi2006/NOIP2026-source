#include <bits/stdc++.h>
using namespace std;
const int N(1e5 + 5);
int C, T, a, b, yz[N], tot;
long long ans;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &C, &T);
    while(T--){
        scanf("%d%d", &a, &b);
        int c = abs(a - b);
        if(!c){
            printf("%d\n", a);
            continue;
        }
        tot = 0, ans = 1ll * a * b;
        for(int i = 1; i * i <= c; i++){
            if(c % i) continue;
            yz[++tot] = i;
            if(i * i != c) yz[++tot] = c / i;
        }
        for(int i = 1; i <= tot; i++){
            int p = yz[i], nd;
            if(a % p) nd = p - a % p;
            else nd = 0;
            ans = min(ans, 1ll * (a + nd) * (b + nd) / p);
        }
        printf("%lld\n", ans);
    }
    return 0;
}
