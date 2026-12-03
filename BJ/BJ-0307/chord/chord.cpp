#include<bits/stdc++.h>
using namespace std;
vector<int> p;
int c, t, a, b, cnt[100005]; bool f[100005];
int main(){
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    for(int i = 2; i <= 100000; i++){
        if(!f[i]) p.push_back(i);
        for(int j = i; j <= 100000; j += i) f[j] = 1;
    } scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &a, &b);
        if(a > b) swap(a, b);
        if(a == b){
            printf("%d\n", a); continue;
        } int num = b - a, c = b - a;
        long long ans = 1ll * a * b / __gcd(a, b);
        for(int i = 0; i < p.size(); i++){
            while(num % p[i] == 0) num /= p[i], cnt[i]++;
        } for(int i = 1; i * i <= c; i++){
            if(c % i != 0) continue;
            long long num1 = 1ll * (a / i + 1) * i;
            ans = min(ans, 1ll * num1 * (b + num1 - a) / i);
            num1 = 1ll * (a / (c / i) + 1) * (c / i);
            ans = min(ans, 1ll * num1 * (b + num1 - a) / (c / i));
            //printf("%lld %d %d\n", num1, i, (a / (c / i)));
        } printf("%lld\n", ans);
    }
    return 0;
}
