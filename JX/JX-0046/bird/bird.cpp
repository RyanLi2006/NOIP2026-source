#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int mod=1e9+7;
const int N=2e5+5;
int c,n,m,p,cnt,ans;
int a[N],b[N];
int l[N],r[N];
void dfs(int t){
    if(t>n){
        bool sk=0,sk2=1;
        cnt=0;
        for(int i=1;i<=n;i++){
            cnt+=b[i];
            l[i]=r[i]=0;
            if(a[i]!=b[i])sk2=0;
        }
        if(sk2){
            int res=1;
            while(cnt--){
                res=res*p%mod;
            }
            ans+=res;
            ans%=mod;
            return;
        }
        for(int i=1;i<=n;i++){
            if(b[i]==0)continue;
            if(b[i]==i){
                sk=1;
            }
            if((b[i]!=a[i]||b[b[i]]!=a[b[i]])&&((b[b[i]]==i&&b[i]!=i)||b[b[i]]==0))return;
            if(l[b[i]]==0)l[b[i]]=i;
            r[b[i]]=i;
        }
        if(!sk)return;
        for(int i=1;i<=n;i++){
            if(l[i]==0||r[i]==0)continue;
            for(int j=l[i];j<=r[i];j++){
                if(b[j]!=0&&b[j]!=i&&(b[j]<=l[i]||b[j]>=r[i]))return;
            }
        }
        /*
        for(int i=1;i<=n;i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;
        */
        int res=1;
        while(cnt--){
            res=res*p%mod;
        }
        ans+=res;
        ans%=mod;
        return;
    }
    if(a[t]==0){
        b[t]=0;
        dfs(t+1);
    }
    for(int i=1;i<=n;i++){
        b[t]=i;
        dfs(t+1);
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    if(n==1){
        if(a[1]==0){
            cout<<(p+1)%mod;
        }else cout<<p;
        cout<<endl;
        return;
    }
    ans=0;
    dfs(1);
    cout<<ans<<endl;
}
/*
I saw Song Zihao,but where is Rong Rong?
*/
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t=1;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
