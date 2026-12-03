#include<bits/stdc++.h>
using namespace std;
// CCF mie!
#define int long long
const int N = 10005;



const int mod = 1000000007;
int n,a[N],fac[N],inv[N],z,p;
int qp(int x,int y){
    int res = 1;
    while(y){
        if (y & 1) res = res * x % mod;
        x = x * x % mod,y >>= 1;
    }
    return res;
}
unordered_map<int,int> cnt;
void init(){
    fac[0] = 1;
    for (int i = 1;i <= 10000;i++) fac[i] = fac[i - 1] * i % mod;
    inv[10000] = qp(fac[10000],mod - 2);
    for (int i = 9999;~i;i--) inv[i] = inv[i + 1] * (i + 1) % mod;
    return ;
}
int C(int n,int m){
    return fac[n] * inv[m] % mod * inv[n - m] % mod;
}
void solve(){
    scanf("%lld%lld",&n,&p);
    for (int i = 1;i <= n;i++){
        scanf("%d",a + i);
        if (!a[i]) z++;
    }
    cnt.clear();
    for (int i = 0;i <= z;i++){
        for (int sum = n - i;sum <= n * n;sum++){
            cnt[sum] += C(sum,n - i - 1);
        }
    }
    int ans = 0;
    for (int i =0;i <= n * n;i++) ans = (ans + qp(p,cnt[i])) % mod;
    printf("%lld\n",ans);
    
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    init();
    scanf("%lld%lld",&c,&t);
    while(t--) solve();
    return 0;
}