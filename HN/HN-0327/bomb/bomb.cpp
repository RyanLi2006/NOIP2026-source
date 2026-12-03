#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=2e5+7;
vector<int>edge[maxn];
priority_queue<int>maxl[maxn];
struct node{
    int id,w;
    bool operator<(const node&B)const{
        return w>B.w;
    }
};
int to[maxn];
int a[maxn],b[maxn];
int vis[maxn];
int cnt,n,ans=0x3f3f3f3f;
int d[maxn];
priority_queue<node>q;
void dfs(int u,int fa,int w,int r){
    if(vis[u]) return ;
    vis[u]=1;
    to[++cnt]=u;
    for(int i=0;i<edge[u].size();i++){
        int v=edge[u][i];
        if(!vis[v]&&w>0&&v!=fa){
            dfs(v,u,w-1,r);
        }
    }
    for(int i=1;i<=cnt;i++){
        int v=to[i];
        if(v!=u){
            dfs(v,u,w,r-1);
        }
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            edge[u].push_back(v);
            edge[v].push_back(u);
        }
        while(p--){
            int w,r;
            cin>>w>>r;
            for(int i=1;i<=n;i++){
                d[i]=0;
                vis[i]=0;
            }
            for(int i=1;i<=n;i++){
                cnt=0;
                dfs(i,0,w,r);
                for(int u=1;u<=n;u++){
                    if(vis[u]) continue;
                    for(int i=0;i<edge[u].size();i++){
                        int v=edge[u][i];
                        if(!vis[v]) d[u]++;
                    }
                }
                for(int i=1;i<=n;i++){
                    if(!vis[i]&&d[i]<=1) q.push({i,min(a[i],b[i])});
                }
                int sum=0;
                while(!q.empty()){
                    node f=q.top();
                    q.pop();
                    int u=f.id;
                    int w=f.w;
                    sum=max(sum,w);
                    vis[u]=1;
                    for(int i=0;i<edge[u].size();i++){
                        int v=edge[u][i];
                        d[v]--;
                        maxl[v].push(w);
                        if(d[v]<=1&&!vis[v]){
                            int tmp=0;
                            if(maxl[v].size()>=2){
                                tmp+=maxl[v].top();
                                maxl[v].pop();
                                tmp+=maxl[v].top();
                                maxl[v].pop();
                            }else if(maxl[v].size()==1){
                                tmp+=maxl[v].top();
                                maxl[v].pop();
                            }
                            q.push({v,min(a[v]+tmp,b[v])});
                        }
                    }
                }
                ans=min(ans,sum);
            }
            cout<<ans<<" ";
        }
        for(int i=1;i<=n;i++){
            edge[i].clear();
        }
        cout<<"\n";
    }
}
