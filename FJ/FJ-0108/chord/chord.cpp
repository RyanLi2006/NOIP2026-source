#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int T, c;
int a, b, s, d;
ll ans;
ll calc(int a, int b){return (ll)a*b/__gcd(a, b);}
void work(int w){
    int p = (a + w - 1) / w * w, q = (b + w - 1) / w * w;
    ans = min(ans, calc(p,q));
}
void solve(){
    scanf("%d%d", &a, &b);
    if(a>b)swap(a, b);
    d = b - a, ans = calc(a, b);
    for(int i = 1;i * i <= d;++i)if(d % i == 0)work(i), work(d / i);
    printf("%lld\n", ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d", &c, &T);
    while(T--)solve();
    return 0;
}