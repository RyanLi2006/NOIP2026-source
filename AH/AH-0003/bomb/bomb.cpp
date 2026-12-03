#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
template<typename T>
void read(T &x){
    x=0; char c=getchar(); int f=1;
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    x*=f;
}
const int N=4010;
vector<int> g[N];
int n,q; ll a[N],b[N];
bool in[N]; int deg[N];
int ans[N][N];
struct Node{
    ll a[3]; int id[3];
    void clear(){
        memset(a,0,sizeof(a));
        memset(id,0,sizeof(id));
    }
    void insert(ll val,int p){
        for(int i=0;i<3;i++){
            if(a[i]<val){
                for(int j=2;j>i;j--)
                    a[j]=a[j-1],id[j]=id[j-1];
                a[i]=val; id[i]=p;
                break;
            }
        }
    }
    void erase(int p){
        for(int i=0;i<3;i++){
            if(id[i]==p){
                for(int j=i;j<2;j++)
                    a[j]=a[j+1],id[j]=id[j+1];
                a[2]=id[2]=0;
            }
        }
    }
    ll val(){return a[0]+a[1]+a[2];}
};
Node f[N],ff[N]; 
ll getval(int u){return min(a[u]+f[u].val(),b[u]);}
void dfs(int u,int fa){
    // printf("    %d %d\n",u,fa);
    f[u].clear(); ff[u].clear();
    for(int v:g[u]){
        if(v==fa||(!in[v])) continue;
        dfs(v,u);
        f[u].insert(getval(v),v);
        ff[u].insert(ff[v].a[0],v);
    }
    ff[u].insert(getval(u),u);
}
ll res;
ll calc(int u,int fa=0){
    // if(!fa) printf("########### %d\n",u);
    if(!fa) in[u]=1;
    // printf("calc %d %d: ",u,fa);
    dfs(u,0);
    ll res=ff[u].a[0];
    // printf("result %lld\n",res);
    for(int v:g[u]){
        if(v==fa||(!in[v])) continue;
        res=min(res,calc(v,u));
    }
    if(!fa) in[u]=0;
    return res;
}
int dis[N],nd[N],diam=0,st=0;
void getdiam(int u,int fa){
    dis[u]=0; nd[u]=u;
    if(!diam) st=u;
    for(int v:g[u]){
        if(v==fa||in[v]) continue;
        getdiam(v,u);
        if(dis[u]+dis[v]+1>diam){
            diam=dis[u]+dis[v]+1;
            st=nd[u];
        }
        if(dis[v]+1>dis[u]){
            dis[u]=dis[v]+1;
            nd[u]=nd[v];
        }
    }
}
vector<int> lis;
int compose(int u,int fa){
    int len=-1;
    for(int v:g[u]){
        if(v==fa||in[v]) continue;
        int res=compose(v,u);
        if(res>len){
            if(len!=-1) lis.push_back(len+1);
            len=res;
        }
    }
    len=max(len,0);
    len++; return len;
}
int lstres[N];
void work(){
    read(n); read(q);
    for(int i=1;i<=n;i++){
        g[i].clear();
        deg[i]=0;
        in[i]=0;
    }
    for(int i=1;i<=n;i++) read(a[i]),read(b[i]);
    for(int i=1;i<=n;i++){
        int u,v; read(u); read(v);
        g[u].push_back(v);
        g[v].push_back(u);
        deg[u]++; deg[v]++;
    }
    for(int i=0;i<=n+n;i++)
        for(int j=0;j<=n;j++)
            ans[i][j]=INT_MAX;
    priority_queue<pii,vector<pii>,greater<pii>> q;
    for(int i=1;i<=n;i++)
        if(deg[i]<=1) q.push({lstres[i]=(int)calc(i),i});//,printf("insert %d val %lld\n",i,calc(i));
    // return;

    int res=0; // int t=10;

    st=0; diam=0;
    for(int i=1;i<=n;i++)
        if(!in[i]){
            // printf("try %d\n",i);
            diam=0; st=0;
            getdiam(i,0);
            lis.clear();
            lis.push_back(compose(st,0)-1);
            break;
        }
    // printf("%d %d node %d diam %d\n",p.first,p.second,st,diam);
    sort(lis.begin(),lis.end());
    printf("do nothing diam %d: ",diam);
    for(int x:lis) printf("%d ",x); putchar('\n');
    int sum=0;
    for(int x:lis) sum+=x; sum*=2;
    ans[sum][0]=min(ans[sum][0],res);
    for(int i=1;i<=lis.size();i++){
        sum-=lis[i-1];
        ans[sum][i]=min(ans[sum][i],res);
    }

    while(!q.empty()){
        pii p=q.top(); q.pop();
        if(in[p.second]) continue;
        if(lstres[p.second]!=p.first) continue;

        in[p.second]=1; res=p.first;

        st=0; diam=0;
        for(int i=1;i<=n;i++)
            if(!in[i]){
                // printf("try %d\n",i);
                diam=0; st=0;
                getdiam(i,0);
                lis.clear();
                lis.push_back(compose(st,0)-1);
                break;
            }
        printf("%d %d node %d diam %d\n",p.first,p.second,st,diam);
        sort(lis.begin(),lis.end());
        int sum=0;
        for(int x:lis) sum+=x; sum*=2;
        ans[sum][0]=min(ans[sum][0],res);
        for(int i=1;i<=lis.size();i++){
            sum-=lis[i-1];
            ans[sum][i]=min(ans[sum][i],res);
        }
        printf("list ");
        for(int x:lis) printf("%d ",x); putchar('\n');
        
        for(int v:g[p.second]){
            deg[v]--;
            if(deg[v]<=1&&(!in[v])) q.push({lstres[v]=(int)calc(v),v});//,printf("insert %d val %lld\n",v,calc(v));
        }
        // t--;
        // if(!t) break;
    }
    for(int i=0;i<=n+n;i++){
        for(int j=0;j<=n;j++)
            printf("%d ",ans[i][j]);
        putchar('\n');
    }
    // putchar('\n');
}
int main(){
    // freopen(".in","r",stdin);
    // freopen(".out","w",stdout);
    int c,t; read(c); read(t);
    while(t--) work();
    return 0;
}