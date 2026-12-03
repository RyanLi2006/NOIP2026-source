#include<iostream>
#include<vector>
#include<queue>
#include<set>
#define fs first
#define sc second
using namespace std;
typedef long long ll;
typedef pair<ll,int> pli;

const int maxn=2e5+5;

int c,t,n,q;
vector<int>e[maxn];
ll a[maxn],b[maxn],as[maxn];
set<ll>st[maxn];
int rd[maxn];
bool vs[maxn],cs[maxn];
ll ans,w,r;
priority_queue<int,vector<int>,greater<int>>q1;
priority_queue<pli,vector<pli>,greater<pli>>q2;

void dfs(int u,int ft){

}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)e[i].clear();
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--){
            cin>>w>>r;
            ans=1e18;
            for(int s=0;s<(1<<n);s++){
                bool f=0;
                for(int i=0;i<n;i++)cs[i+1]=s>>i&1;
                for(int i=0;i<n;i++){
                    while(q1.size())q1.pop();
                    ll nw=w,nr=r;
                    dfs(i+1,0);
                    f|=(w>=0&&r>=0);
                    w=nw,r=nr;
                }
                if(!f)continue;
                for(int i=1;i<=n;i++){
                    rd[i]=0,as[i]=a[i],vs[i]=0;
                    for(int j:e[i])rd[i]+=!cs[j];
                    st[i].clear();
                    if(rd[i]<2)q2.push({a[i],i});
                }
                ll sm=0;
                while(q2.size()){
                    ll f=q2.top().fs;
                    int u=q2.top().sc;q2.pop();
                    if(f!=as[u]||vs[u])continue;
                    vs[u]=1;
                    sm+=as[u];
                    for(int v:e[u]){
                        if(st[v].size()<2)st[v].insert(as[u]),as[v]+=as[u];
                        else{
                            as[v]=a[v];
                            st[v].insert(as[u]);
                            auto it=st[v].end();it--;
                            as[v]+=(*it),it--;
                            as[v]+=(*it);
                        }
                        as[v]=min(as[v],b[v]);
                        rd[v]--;
                        if(rd[v]<=1)q2.push({as[v],v});
                    }
                }
                ans=min(ans,sm);
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
