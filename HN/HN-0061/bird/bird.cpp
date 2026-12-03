#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int C,T;
int n,a[5100];
vector<int> ve;
long long p,ans;
map<unsigned long long,bool> mp;
long long pw(long long x,long long y){
    long long res=1,bs=x;
    while(y){
        if(y&1) res=res*bs%mod;
        bs=bs*bs%mod;
        y>>=1;
    }
    return res;
}
unsigned long long check(vector<int> vec){
    unsigned long long res=0;
    for(auto x : vec)
        res=res*67777+x;
    return res;
}
void dfs(int x,vector<int> vec){
    long long val=check(vec);
    if(!mp.count(val)){
        mp[val]=1;
        long long sm=0;
        for(int i=1;i<=n;i++)
            sm+=vec[i];
        ans=(ans+pw(p,sm))%mod;
    }
    if(x==n+1) return;
    for(int i=1;i<=n;i++){
        for(int l=i;l>=1;l--) for(int r=i;r<=n;r++){
            vector<int> vv(n+1);
            for(int j=1;j<=n;j++){
                vv[j]=vec[j];
                if(j>=l&&j<=r) vv[j]=i;
            }
            dfs(x+1,vv);
        }   
    }
}
inline void solve(){
    scanf("%d%lld",&n,&p);
    ve.clear();
    ve.resize(n+1);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        ve[i]=a[i];
    }
    ans=0;
    mp.clear();
    if(n<=6){
        dfs(1,ve);
        printf("%lld\n",ans);
        return;
    }
    else printf("0\n");
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        solve();
    }
    return  0;
}