#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=20;
const ll mod=1e9+7;

ll n,a[N],f[N][1<<17],ans,p,dp[N][1<<17];

ll qp(ll base,ll t){
    ll res=1;
    while(t){
        if(t&1) res=res*base%mod;
        base=base*base%mod;
        t>>=1;
    }
    return res;
}
map<string,int> mp;
void dfs(string s){
    if(mp.count(s)) return;
    mp[s]=1;
    ll sum=0;
    for(int i=0;i<s.size();++i){
        sum=sum+int(s[i]-'0');
    }
    ans=(ans+qp(p,sum))%mod;
    for(int i=1;i<=n;++i){
        for(int j=1;j<=n;++j){
            for(int k=j;k<=n;++k){
                if(j<=i&&i<=k){
                    // cout<<i<<' '<<j<<' '<<k<<'\n';
                    string ss=s;
                    for(int t=j-1;t<k;++t){
                        ss[t]=char('0'+i);
                    }
                    // cout<<ss<<'\n';
                    dfs(ss);
                }
            }
        }
    }
}
void solve(){
    ans=0;
    mp.clear();
    string s;
    for(int i=1;i<=n;++i){
        s=s+char('0'+a[i]);
    }
    dfs(s);
    cout<<ans<<'\n';
    // for(int i=1;i<=n;++i){
    //     for(int j=0;j<(1<<n);++j) dp[i][j]=(dp[i][j]+dp[i-1][j]*qp(p,a[i]))%p;
    //     for(int j=0;j<(1<<n);++j){
    //         for(int k=1;k<=n;++k){
    //             if(((1<<(k-1))&1)==1) continue;
    //             if(k>i){
    //                 for(int t=k+1;t<=n;++t){

    //                 }
    //             }
    //             if(k<=i){
    //                 int f=j;
    //                 for(int t=1;t<=k;++t){
    //                     f|=(1<<(t-1));
    //                 }
    //             }
    //         }
    //     }
    // }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T,c;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;++i) cin>>a[i];
        solve();
    }
    return 0;
}