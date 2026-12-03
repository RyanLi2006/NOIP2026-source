#include <bits/stdc++.h>
#define int long long
const int mod = 1000000007;
int a[5010];
int qpow(int a,int b) {
    int ret = 1;
    int base = a;
    for(;b;b>>=1) {
        if(b&1) {
            ret = ret*base%mod;
        }
        base = base*base%mod;
    }
    return ret;
}
int dfs(int x,int fa,int n,int sum,int b) {
    if(x == n+1) {
        return qpow(b,sum);
    }
    int ret = 0;
    if(x > fa) {
        ret = dfs(x+1,x+1,n,sum + a[x],b);
    }
    for(int i = std::min(x,fa);i <= n;i++) {
        ret =(ret + dfs(x+1,i,n,sum+i,b))%mod;
    }
    return ret;
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);
    int c,t,n,b;
    std::cin>>c>>t;
    for(;t--;) {
        std::cin>>n>>b;
        for(int i = 1;i <= n;i++) {
            std::cin>>a[i];
        }
        std::cout<<dfs(1,1,n,0,b)<<"\n";
    }
}
