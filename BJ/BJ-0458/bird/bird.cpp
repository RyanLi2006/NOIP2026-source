#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=82;
const int mod=1e9+7;
int c,t,n,p,a[N],ans,b[N];
map<vector<int>,int>mp;
int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return ans;
}
void dfs(int dep){
    if(dep>n){
        int cnt=0;
        for(int i=1;i<=n;i++) cnt+=b[i];
        vector<int>ve;
        for(int i=1;i<=n;i++) ve.push_back(b[i]);
        if(!mp.count(ve)) mp[ve]=1;
        else return ;
        ans=(ans+qp(p,cnt))%mod;
        return;
    }
    b[dep]=a[dep];
    dfs(dep+1);
    b[dep]=0;
    for(int i=1;i<=n;i++){
        if(i==a[dep]) continue;
        if(i<dep){
            int ok=1;
            for(int j=i;j<dep;j++){
                if(b[j]!=i) ok=0;
            }
            if(ok){
                b[dep]=i;
                dfs(dep+1);
                b[dep]=0;
            }
        }
        else{
            b[dep]=i;
            dfs(dep+1);
            b[dep]=0;
        }
    }
    b[dep]=0;
    return;
}
void solve(){
    memset(b,0,sizeof(b));
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    dfs(1);
    cout<<ans<<'\n';
    ans=0;
    return;
}
signed main(){
    ios::sync_with_stdio(false);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
