#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
    ll n=0; int f=1;
    char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1; c=getchar();}
    while(c>='0'&&c<='9') n=n*10+c-'0',c=getchar();
    return n*f;
}
const int mod=1e9+7;
const int N=5005;
int n; ll P;
ll ans=0;
int a[N],b[N];
ll pw[N];
bool mk[N],mk2[N];
void dfs(int u){
    if(u==n+1){
        for(int i=1;i<=n;i++) mk[i]=0,mk2[i]=(a[i]==b[i] ? 0 : 1);
        for(int _=0;_<=n;_++){
            for(int i=1;i<=n;i++){
                if(!mk[i] && mk2[i]){
                    mk[i]=1;
                    if(b[i]) for(int j=min(i,b[i]);j<=max(i,b[i]);j++) mk2[j]=1;
                }
            }
        }
        bool ok=1;
        for(int j=1;j<=n;j++){
            for(int i=j+1;i<=n;i++){
                if(!mk[i] || !mk[j]) continue;
                if(b[i]<=j && i<=b[j]) {ok=0; break;}
            }
            if(!ok) break;
        }
        if(ok){
            int s=0;
            for(int i=1;i<=n;i++) s+=b[i];
            ans+=pw[s];
        }
        return;
    }
    for(int x=0;x<=n;x++){
        b[u]=x;
        if(a[u]!=0 && b[u]==0) continue;
        dfs(u+1);
    }
}
void solve(){
    n=read(),P=read();
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*P%mod;
    for(int i=1;i<=n;i++) a[i]=read();
    ans=0;
    dfs(1);
    ans%=mod;
    printf("%lld\n",ans);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cid=read(),T=read();
    while(T--) solve();

    return 0;
}