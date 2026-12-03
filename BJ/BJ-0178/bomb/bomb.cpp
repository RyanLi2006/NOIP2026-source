#include <bits/stdc++.h>
#define mem(a,b) memset(a,b,sizeof(a))

using namespace std;
typedef long long ll;
const int N=2e5+5, M=25;
int n,Q;
int ar[N], br[N];
vector<int> tr[N];
int w,t;
int du[N];
bool vis[N];
ll mx[N],mx2[N],upx[N];
int rt;
ll hdp[N], hdp2[N];
// ll dp[N][M], dp2[N][M];
// int pr[N];

void dfs0(int u, int fa){
    hdp[u]=hdp2[u]=0;
    ll mn=LONG_LONG_MAX;
    for (int v: tr[u]){
        if (v==fa||vis[v]) continue;
        dfs0(v, u);
        hdp2[u]+=hdp2[v]+2;
        mn=min(mn, hdp[v]-hdp2[v]);
    }
    if (hdp2[u]!=0){
        hdp[u]=hdp2[u]+mn;
    }
}

// void dfs(int u, int fa){
//     for (int i=0; i<=r; i++){
//         dp[u][i]=dp2[u][i]=0;
//     }
//     pr[u]=0;
//     for (int v: tr[u]){
//         if (v==fa||vis[v]) continue;
//         dfs(v, u);
//         if (pr[u]!=0) pr[u]+=1;
//         pr[u]+=pr[v];
//         for (int i=min(pr[u],r); i>=0; i--){
//             for (int j=0; j<=min(i,pr[v]); j++){
//                 ll mn=LONG_LONG_MAX;
//                 mn=min(mn, dp2[u][i-j]+dp2[v][j]+2);
//                 mn=min(mn, dp2[u][i-j]+dp[v][j-1]+1);
//                 mn=min(mn, dp2[u][i-j]+dp[v][j-1]+1);
//             }
//         }
//     }
// }

bool check(int m){
    // cout<<"Check="<<m<<endl;
    queue<int> q;
    for (int i=1; i<=n; i++){
        mx[i]=mx2[i]=0;
        upx[i]=m;
        vis[i]=0;
        du[i]=tr[i].size();
        if (du[i]==1){
            q.push(i);
            if (br[i]<=m) upx[i]=n;
            else upx[i]=m-ar[i];
        }
    }
    while (q.size()){
        int u=q.front();
        q.pop();
        ll exp=min((ll)ar[u]+mx[u]+mx2[u], (ll)br[u]);
        ll exp1=min((ll)ar[u], (ll)br[u]);
        if (exp>m&&(tr[u].size()>2||exp1>upx[u])) continue;
        vis[u]=1;
        ll tmp;
        if (upx[u]==m) tmp=m;
        else if (br[u]<=upx[u]) tmp=m;
        else tmp=upx[u]-ar[u];
        for (int v: tr[u]){
            if (vis[u]) continue;
            if (exp>mx[v]) mx2[v]=mx[v], mx[v]=exp;
            else if (exp>mx2[v]) mx2[v]=exp;
            if (br[u]<=m) upx[v]=m;
            else upx[v]=min(tmp,m-ar[u]-mx[u]);
            du[v]--;
            if (du[v]==1){
                q.push(v);
            }
        }
    }
    rt=0;
    int cnt=0, cnt1=0;
    for (int i=1; i<=n; i++){
        if (!vis[i]){
            cnt++;
            if (rt==0&&du[i]==1){
                rt=i;
            }
            if (i!=rt&&du[i]>2){
                cnt1+=du[i]-2;
            }
        }
    }
    if (cnt<=1) return 1;
    if (cnt-1>w) return 0;
    if (t>=cnt1) return 1;
    dfs0(rt,0);
    if (hdp[rt]<=w) return 1;
    // dfs(rt,0);
    // for (int i=0; i<=r; i++){
    //     if (dp[rt][i]<=w)
    //         return 1;
    // }
    return 0;
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int C, T;
    cin>>C>>T;
    while (T--){
        cin>>n>>Q;
        for (int i=1; i<=n; i++){
            tr[i].clear();
        }
        for (int i=1; i<=n; i++){
            cin>>ar[i]>>br[i];
        }
        for (int i=1; i<n; i++){
            int u,v;
            cin>>u>>v;
            tr[u].push_back(v);
            tr[v].push_back(u);
        }
        for (int i=1; i<=Q; i++){
            cin>>w>>t;
            int l=0,r=1e9;
            // int RTT=0;
            while (l<r){
                // RTT++;
                // if (RTT>100) break;
                int mid=(l+r)>>1;
                // cout<<"At: "<<mid<<"\n";
                if (check(mid)){
                    r=mid;
                }
                else{
                    l=mid+1;
                }
            }
            cout<<l<<" ";
        }
        cout<<"\n";
        // cout<<endl;
    }
    return 0;
}