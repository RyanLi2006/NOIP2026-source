#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7;
int n,p,a[1000],ans,tmp[1000];
map<int,bool> mp;
int qpow(int x,int b){
    int res=1;
    while(b){
        if(b&1)
            res=res*x%MOD;
        x=x*x%MOD;
        b>>=1;
    }
    return res;
}
void dfs(int idx){
    if(idx==n+1){
        int sum=0,hsh=0;
        for(int i=1;i<=n;i++){
            sum=(sum+a[i])%MOD;
            hsh=(hsh+a[i]*qpow(16,i)%MOD)%MOD;
        }
        if(!mp[hsh]){
            ans=(ans+qpow(p,sum))%MOD;
        }
        mp[hsh]=true;
        return;
    }
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                for(int j=l;j<=r;j++)
                    tmp[j]=a[j],a[j]=i;
                dfs(idx+1);
                for(int j=l;j<=r;j++)
                    a[j]=tmp[j];
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        mp.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
