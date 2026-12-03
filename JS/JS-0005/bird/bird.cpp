#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7, N=5005;
int T, n, p, po[N], a[15], ans, b[15], t[15];
int check(){
    int ss=1;
    for(int i=1; i<=n; i++)b[i]=t[i];
    for(int i=1; i<=n; i++)for(int j=0; j<b[i]; j++)ss=ss*p%mod;
    while(1){
        int ok=0;
        for(int l=1; l<=n; l++)for(int r=l; r<=n; r++){
            set <int> s;
            for(int i=l; i<=r; i++)if(b[i]!=-1)s.insert(b[i]);
            if(s.size()==1&&(*s.begin())>=l&&(*s.begin())<=r){
                for(int i=l; i<=r; i++)b[i]=-1;
                ok=1;
            }
        }
        if(!ok)break;
    }
    for(int i=1; i<=n; i++)if(b[i]==-1||b[i]==a[i]);else return 0;
    return ss;
}
void dfs(int x){
    if(x>n){
        ans=(ans+check())%mod;
        return;
    }
    for(int i=0; i<=n; i++){
        t[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>T>>T;
    while(T--){
        cin>>n>>p;ans=0;
        for(int i=1; i<=n; i++)cin>>a[i];
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}