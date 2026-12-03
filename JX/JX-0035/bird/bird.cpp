#include<bits/stdc++.h>
#define ll long long
using namespace std;
long long mp;
ll mod = 1000000007;int n,p;
int vis[1000010] = {};
ll ans = 0;
ll cf(ll num){
    ll ans = 0;
    while(num){
        ans = ans+num%10;
        num = num/10;
    }return ans;
}
ll quickpow(long long a,long long b){
    if(b == 0){
        return 1;
    }ll ans = 1;
    while(b){
        if(b%2){
            ans = ans*a;
            ans = ans%mod;
        }
        a = a*a%mod;
        b = b/2;
    }
    return ans;
}
int dfs(ll x){
    ans = ans+quickpow(cf(x),p);
    for(int l = 1;l<=n;l++){
        for(int i = l;i<=n;i++){
            ll cntx = x;
            for(int k = l;k<=n;k++){
                cntx = cntx-(cntx/quickpow(10,n-k))%10*quickpow(10,n-k);
                cntx = cntx+i*(quickpow(10,n-k));
                if(k>=i && vis[cntx] == 0){
                        //cout<<cntx<<" "<<l<<" "<<k<<" "<<i;
                    vis[cntx] = 1;
                    dfs(cntx);
                }

            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        memset(vis,0,sizeof(vis));
        cin>>n>>p;
        for(int i = 1;i<=n;i++){
                int cnt;

            cin>>cnt;
            mp = mp*10+cnt;
        }
        dfs(mp);
        cout<<ans<<endl;
    }
}
