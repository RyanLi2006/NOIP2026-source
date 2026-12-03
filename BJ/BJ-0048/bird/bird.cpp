#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,a[85],p,cnt[6405],a_[85];
map<int,bool>mp;
int qpow(int x,int b){
    int res=1;
    while(b){
        if(b&1) res=res*x%mod;
        x=x*x%mod;
        b>>=1;
    }
    return res;
}
void dfs(){
    int ra=0,rs=0;
    for(int i=1;i<=n;i++) ra=(ra*131+a_[i])%mod,rs+=a_[i];
    if(mp.count(ra)) return;
    mp[ra]=1;
    cnt[rs]++;
    for(int u=1;u<=n;u++)
        for(int l=1;l<=u;l++)
            for(int r=u;r<=n;r++){
                vector<int>lst(n+1);
                for(int k=l;k<=r;k++) lst[k]=a_[k],a_[k]=u;
                dfs();
                for(int k=l;k<=r;k++) a_[k]=lst[k];
            }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i],a_[i]=a[i];
        mp.clear();
        memset(cnt,0,sizeof(cnt));
        dfs();
        int ans=0;
        for(int i=0;i<=n*n;i++) ans=(ans+cnt[i]*qpow(p,i)%mod)%mod;
        cout<<ans<<endl;
    }
    return 0;
}