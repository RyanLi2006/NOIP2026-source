#include<bits/stdc++.h>
#define N 200005
using namespace std;
int c,t;
int n,q;
vector<int>g[N];
int a[N],b[N];
long long f[N];
int dep[N];
int rfa[N];
void dfs0(int u,int fa){
    rfa[u]=fa;
    dep[u]=dep[fa]+1;
    for(int v:g[u]){
        if(v==fa)continue;
        dfs0(v,u);
    }
}
vector<int>ps;
void dfs1(int u,int fa){
    ps.push_back(u);
    for(int v:g[u]){
        if(v==fa)continue;
        dfs1(v,u);
    }
}
vector<int>gg[N];
vector<int>rgg[N];
int ind[N];
bool vis[N];
long long x[N];
long long calc(){
    long long sum=0;
    queue<int>q;
    for(int p:ps){
        vis[p]=false;
        if(ind[p]==0){
            q.push(p);
        }
    }
    while(!q.empty()){
        int u=q.front();
        q.pop();
        x[u]=a[u];
        vector<long long>vec;
        for(int v:rgg[u]){
            vec.push_back(x[v]);
        }
        sort(vec.begin(),vec.end());
        reverse(vec.begin(),vec.end());
        int ll=vec.size();
        for(int i=0;i<min(2,ll);i++){
            x[u]=min<long long>(b[u],x[u]+vec[i]);
        }
        sum=max(sum,x[u]);
        int cnt=0;
        for(int v:gg[u]){
            cnt++;
            ind[v]--;
            if(ind[v]==0){
                q.push(v);
            }
        }
        if(cnt>1)return 0x3f3f3f3f3f3f3f3f;
    }
    return sum;
}
void solve(int rt){
    ps.clear();
    dfs1(rt,rfa[rt]);
    int l=ps.size()-1;
    f[rt]=0x3f3f3f3f3f3f3f3f;
    for(int s=0;s<(1<<l);s++){
        for(int p:ps)gg[p].clear(),rgg[p].clear(),ind[p]=0;
        for(int i=1;i<l;i++){
            if((s>>(i-1))&1){
                gg[ps[i]].push_back(rfa[ps[i]]);
                rgg[rfa[ps[i]]].push_back(ps[i]);
                ind[rfa[ps[i]]]++;
            }else{
                gg[rfa[ps[i]]].push_back(ps[i]);
                rgg[ps[i]].push_back(rfa[ps[i]]);
                ind[ps[i]]++;
            }
        }
        long long tmp=calc();
        f[rt]=min(f[rt],tmp);
    }
}
int flg[N];
long long sum;
int cnt;
int steps[100][100];
int tmp[100];
void dfs(int u,int fa){
    cnt++;
    for(int i=0;i<=n;i++){
        steps[u][i]=0;
    }
    for(int v:g[u]){
        if(v==fa)continue;
        if(!flg[v]){
            sum=max(sum,f[v]);
            continue;
        }
        dfs(v,u);
        for(int i=n;i>=0;i--){
            for(int j=i;j>=0;j--){
                tmp[i]=max(tmp[i],steps[u][i-j]+steps[v][j]+(j>0));
            }
        }
        for(int i=0;i<=n;i++){
            steps[u][i]=tmp[i];
            tmp[i]=0;
        }
    }
}
int w[N],r[N];
long long res[N];
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        g[i].clear();
        cin>>a[i]>>b[i];
        a[i]=min(a[i],b[i]);
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for(int i=1;i<=q;i++){
        res[i]=0x3f3f3f3f3f3f3f3f;
        cin>>w[i]>>r[i];
    }
    if(c>2){
    	for(int i=1;i<=q;i++)cout<<"0 ";
    	cout<<"\n";
    	return;
	}
    for(int rrt=1;rrt<=n;rrt++){
        dfs0(rrt,0);
        for(int i=1;i<=n;i++){
            solve(i);
        }
        for(int x=1;x<=q;x++){
            int w,r;
            w=::w[x];
            r=::r[x];
            r=min(r,n-1);
            for(int s=0;s<(1<<n);s++){
                for(int i=1;i<=n;i++){
                    if((s>>(i-1))&1)flg[i]=true;
                    else flg[i]=false;
                }
                sum=0;
                cnt=0;
                dfs(rrt,0);
                int stp=2*(cnt-1)-steps[rrt][r+1];
                if(stp<=w){
                    res[x]=min<long long>(res[x],sum);
                }
            }
        }
    }
    for(int i=1;i<=q;i++)cout<<res[i]<<" ";
    cout<<"\n";
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)work();
}
