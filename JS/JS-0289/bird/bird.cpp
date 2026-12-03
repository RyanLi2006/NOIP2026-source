#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define debug(x) cout<<#x<<": "<<x<<'\n';
#define debug2(x,y) cout<<#x<<": "<<x<<' '<<#y<<": "<<y<<'\n';
#define debug3(x,y,z) cout<<#x<<": "<<x<<' '<<#y<<": "<<y<<' '<<#z<<": "<<z<<'\n';
const ll MAXN=5e3+5,mod=1e9+7;
ll c,T,n,p,a[MAXN],ans;
ll b[MAXN],siz;
vector< vector<ll> >g;
vector<ll>in_deg;
bool topsort(){
    queue<ll>q;
    for (int i=1;i<=n;i++)
        if (!in_deg[i] && g[i].size()!=0) q.push(i);
    ll g_siz=0;
    while (!q.empty()){
        ll u=q.front();
        q.pop();
        g_siz++;
        for (auto v:g[u]){
            in_deg[v]--;
            if (in_deg[v]==0) q.push(v);
        }
    }
//    if (b[1]==1 && b[2]== 1 && b[3]==3) debug(g_siz)
    return (g_siz>=siz);
}
bool check_dfs(){
    vector< pair<ll,ll> >cg(n+5,{0,0});
    vector<bool>vis(n+5,0);
    g.assign(n+5,vector<ll>(0));
    in_deg.assign(n+5,0);
    siz=0;
    for (ll i=1;i<=n;i++){
        if (b[i]==0 && a[i]!=0) return 0;
        ll L=min(b[i],i), R=max(b[i],i);//L<=R
        if (b[i]==a[i] && b[i]!=i) continue;
        if (!vis[b[i]]) {
            cg[b[i]].first=L, cg[b[i]].second=R;
            vis[b[i]]=1;
        }else {
            cg[b[i]].first=min(cg[b[i]].first, L), cg[b[i]].second=max(cg[b[i]].second, R);
        }
    }

    //build edge then topsort
    for (int i=1;i<=n;i++){
        if (vis[i]){
            siz++;
            ll L=cg[i].first, R=cg[i].second;
            for (int j=L;j<=R;j++) {
                if (a[j]==0 && b[j]==0) return 0;
                if (i!=b[j]) {
                    g[i].push_back(b[j]);
                    in_deg[b[j]]++;
                }
            }
        }
    }
//

    return topsort();
}
void dfs(ll pos){
    if (pos==n+1){
//        debug(check_dfs())
        if (check_dfs()){
            ans++;
        }
        return ;
    }
    for (int i=0;i<=n;i++){
        b[pos]=i;
        dfs(pos+1);
    }
}
void solve12(){
    ans=0;
    //dfs
    dfs(1);
//    debug(ans)
    cout<<ans<<'\n';
}
void solveD(){
}
int main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while (T--){
        cin>>n>>p;
        for (int i=1;i<=n;i++) cin>>a[i];
        solve12();
    }
    return 0;
}
/*
0 1
3 1
2 1 0
*/
