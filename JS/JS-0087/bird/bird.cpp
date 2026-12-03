#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
int a[5004],b[5004];
int n,p;
int qpow(int di,int ci){
    if(ci==0) return 1;
    if(ci==1) return di;
    int res;
    if(ci%2) res=di*qpow(di,ci-1);
    else res=qpow(di,ci>>1),res*=res;
    return res%mod;
}
int dfs(int pos){
    if(pos==0){
        int sum=0;
        for(int i=1;i<=n;i++){
            int x=b[i];
            sum+=x;
            if(x==0&&a[i]) return 0;
            if(x==a[i]||x==i) continue;
            if(x>i&&b[x]<=i) return 0;
            if(x<i&&b[x]>=i) return 0;

        }
        int ans=qpow(p,sum);
        //for(int i=1;i<=n;i++) cerr<<b[i]<<" ";
        //cerr<<":"<<ans<<"\n";
        return ans;
    }
    int ans=0;
    for(int i=0;i<=n;i++){
        b[pos]=i;
        ans+=dfs(pos-1);
        ans%=mod;
    }
    return ans;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){

        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        int ans=dfs(n);
        cout<<ans<<"\n";
    }
    return 0;
}
