#include<iostream>
#include<vector>
using namespace std;

#define ll long long
const int maxn=2e5+10,inf=1e9;
int cnt,n,q,w,r,ai[maxn],bi[maxn],removed[maxn],ans,exploded[maxn];
vector<int> grp[maxn];

void explode(int mx){
    if(cnt==n){
        ans=min(ans,mx);
        return;
    }
    for(int i=1;i<=n;i++)if(!removed[i]){
        int mx=0,smx=0,c=0;
        for(auto x:grp[i])if(!removed[x]){
            if(!exploded[x]){
                c++;
                if(c>1)break;
                continue;
            }
            if(exploded[x]>=mx)smx=mx,mx=exploded[x];
            else if(exploded[x]>smx)smx=exploded[x];
            if(min((ll)ai[i]+mx+smx,(ll)bi[i])>ans)break;
        }
        if(c>1||min((ll)ai[i]+mx+smx,(ll)bi[i])>ans)continue;
        exploded[i]=min((ll)ai[i]+mx+smx,(ll)bi[i]); cnt++;
        explode(max(mx,exploded[i]));
        exploded[i]=0; cnt--;
    }
}

void dfs(int cur, int pa){
    if(cnt==n||(!w&&!r)){
        explode(0);
        return;
    }
    if(r&&pa>0){
        for(int i=1;i<=n;i++)if(removed[i]&&i!=cur)r--,dfs(i,-cur),r++;
    }
    if(w){
        for(auto x:grp[cur])if(x!=abs(pa)){
            if(removed[x])w--,dfs(x,cur),w++;
            else w--,removed[x]=1,cnt++,dfs(x,cur),cnt--,removed[x]=0,w++;
        }
    }
}

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>ai[i]>>bi[i];
    for(int i=1;i<n;i++){
        int u,v; cin>>u>>v;
        grp[u].push_back(v);
        grp[v].push_back(u);
    }
    while(q--){
        cin>>w>>r; ans=inf;
        for(int i=1;i<=n;i++){
            removed[i]=1; cnt=1; dfs(i,0);
            removed[i]=0;
        }
        cout<<ans<<' ';
    }
    cout<<endl;
    for(int i=1;i<=n;i++)grp[i].clear();
}

int main(){
freopen("bomb.in","r",stdin);
freopen("bomb.out","w",stdout);
    int tc,T; cin>>tc>>T;
    while(T--)solve();
}