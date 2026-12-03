#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,ans;
int a[5009];
int chg[5009];
int tong[100009];
void dfs(int x){
    if(x>n){
        int ok=0;
        for(int i=1;i<=n;++i)ok=ok*10+chg[i];
        if(tong[ok]==0)tong[ok]=1;
        else return;
            int cnt=0;
        for(int i=1;i<=n;++i){cnt+=chg[i];
        }
        int num=1;
        for(int i=1;i<=cnt;++i)num=(num*p)%mod;
        ans=(ans+num)%mod;
        return;
    }
    dfs(x+1);
    for(int l=1;l<=x;++l){
        for(int r=x;r<=n;++r){
            for(int k=l;k<=r;++k){
                chg[k]=x;
            }
            dfs(x+1);
            for(int k=l;k<=r;++k){
                chg[k]=a[k];
            }
        }
    }
    return;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            chg[i]=a[i];
        }
            ans=0;
            dfs(1);
            cout<<ans<<"\n";

    }
}
