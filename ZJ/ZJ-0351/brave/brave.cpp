#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10;

ll n,q,a[N],x[N],b[N],r[N],pos[N],maxn=0;

void dfs(int l,int r,int dir,ll cost,ll now){
    // cout<<l<<' '<<r<<' '<<dir<<' '<<cost<<' '<<now<<'\n';
    if(cost<0) return;
    
    if(r>n&&dir==1||l<1&&dir==0) return;
    if(a[r]>now&&a[l]>now) return;

    if(dir==1){
        if(now>=a[r]){
            now+=a[r];
            maxn=max(maxn,now);
            cost-=x[r+1]-x[r];
            dfs(l,r+1,1,cost,now);
        }else{
            cost-=x[r]-x[l];
            dfs(l,r,0,cost,now);
        }
    }
    if(dir==0){
        if(now>=a[l]){
            now+=a[l];
            maxn=max(maxn,now);
            cost-=x[l]-x[l-1];
            dfs(l-1,r,0,cost,now);
        }else{
            cost-=x[r]-x[l];
            dfs(l,r,1,cost,now);
        }
    }
}
void solve(){
    for(int i=1;i<=q;++i){
        int R=upper_bound(x+1,x+n+1,pos[i])-x;
        int L=R-1;
        maxn=b[i];
        dfs(L,R,1,r[i]-(x[R]-pos[i]),b[i]);
        cout<<maxn<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T,c;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        a[n+1]=0x3f3f3f3f3f3f3f3f;
        a[0]=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i<=q;++i){
            cin>>b[i]>>pos[i]>>r[i];
        }
        solve();
    }
    return 0;
}