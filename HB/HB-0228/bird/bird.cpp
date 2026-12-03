#include<bits/stdc++.h>
#define ll long long
#define pii pair<ll,ll>
#define db double
using namespace std;
const ll mx=5005,mod=1e9+7;
ll n,p,ans,a[mx],c,b[mx],pr[mx],cnt[mx];
inline void dfs(ll dep){
    if(dep==n+1){
        ll sum=0;
        for(int i=1;i<=n;i++){
            sum+=b[i];
            for(int j=i+1;j<=n;j++){
                if(b[i]>=j&&b[j]<=i)return ;
            }
        }
        cnt[sum]++;
        // for(int i=1;i<=n;i++)cout<<b[i]<<" ";
        // cout<<"\n";
        return ;
    }for(int i=1;i<=n;i++){
        b[dep]=i;
        int fl=0;
        for(int j=1;j<i;j++){
            if(b[j]>=dep&&b[dep]<=j){fl=1;break;}
        }
        if(!fl)dfs(dep+1);
    }return ;
}
inline void solve(){
    cin>>n>>p;ans=0;pr[0]=1;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    dfs(1);
    for(int i=1;i<=n*n;i++){cout<<i<<" "<<cnt[i]<<"\n";}
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    while(n){
        dfs(1);
        for(int i=1;i<=n*n;i++)cout<<cnt[i]<<" ";cout<<"\n";
        n--;memset(cnt,0,sizeof(cnt));
    }
    // int T;
    // cin>>c>>T
    // while(T--){
    //     solve();
    // }
    return 0;
}//?!
/*
aoi aoi
What can I say.
wwwwwww

waste 3 h

qwqawa
*/