#include <bits/stdc++.h>

using namespace std;

inline int read(){
    int f=1,sum=0;
    char c=getchar();
    while(!(c>='0'&&c<='9')){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){sum=(sum<<1)+(sum<<3)+c-'0';c=getchar();}
    return f*sum;
}
int c,T;
int n,q;
long long a[200005];
long long b[200005];
int x[200005];
bool vis[200005];
int qe[200005];
int w[1000005];
int r[1000005];
long long yb[200005];
vector <int> g[200005];
vector <int> all;
int tmp[200005];
long long minx=LLONG_MAX;
int lt=1,rt=0;
void dfs2(int tot){
    if(tot==all.size()){
        long long maxx=0;
        for(int i=1;i<=n;i++){
            maxx = max(maxx,yb[i]);
        }
        minx = min(minx,maxx);
        return ;
    }
    for(int i=0;i<all.size();i++){
        int k=all[i];
        if(!vis[k]&&!yb[k]){
            vis[k]=true;
            int top=0;
            for(int j=0;j<g[k].size();j++){
                int v = g[k][j];
                if(yb[v]&&!vis[v]){
                    tmp[++top]=v;
                }
            }sort(tmp+1,tmp+1+top);
            if(top>=2){
                yb[k] = min(a[k]+yb[tmp[top-1]]+yb[tmp[top]],b[k]);
            }else if(top==1){
                yb[k] = min(a[k]+yb[tmp[top]],b[k]);
            }else{
                yb[k] = min(a[k],b[k]);
            }
            dfs2(tot+1);
            vis[k]=false;
            yb[k]=0;
        }
    }
}
void dfs(int u,int ww,int rr){
    if(ww==0&&rr==0){
        all.clear();
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                all.push_back(i);
            }
        }dfs2(0);
        return ;
    }
    if(ww!=0){
        for(int i=0;i<g[u].size();i++){
            int v = g[u][i];
            bool is = vis[v];
            qe[++rt]=v;
            vis[v]=true;
            dfs(v,ww-1,rr);
            rt--;
            vis[v]=false;
        }
    }
    if(rr!=0){
        for(int i=lt;i<=rt;i++){
            dfs(qe[i],ww,rr-1);
        }
    }
}
void solve(){
    n=read();q=read();
    for(int i=1;i<=n;i++){
        g[i].clear();
        a[i]=read();b[i]=read();
    }
    for(int i=1,u,v;i<n;i++){
        u=read();v=read();
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for(int i=1;i<=q;i++){
        w[i]=read();r[i]=read();
    }
    for(int i=1;i<=q;i++){
        minx=LLONG_MAX;
        lt=1,rt=0;
        for(int i=1;i<=n;i++){
            vis[i]=true;
            dfs(i,w[i],r[i]);
            vis[i]=false;
        }
        cout<<minx<<" ";
    }cout<<'\n';
}
int main()
{
    freopen("bomb1.in","r",stdin);
    //freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    c=read();T=read();
    while(T--)solve();
    return 0;
}
