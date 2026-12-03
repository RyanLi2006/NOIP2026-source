#include<bits/stdc++.h>
using namespace std;
int n,q;
void dfs(int x,int pa){
    dfn[x]=++tot;
    id[tot]=x;
    st[0][tot]=pa;
    sz[x]=1;dep[x]=dep[pa]+1;
    ft[x]=f[x];
    if(to[x])dfs(to[x],x);
    for (auto y:g[x])
    if(y!=pa&&y!=to[x]){
        dfs(y,x);
        sz[x]+=sz[y];
        ft[x]=max(ft[x],ft[y]);
    }
}
int demin(int x,int y){
    if(dep[x]<dep[y])return x;
    return y;
}
void init(){
    for (int i=1;i<=__lg(n);i++)
    for (int j=1;j+(1<<i)-1<=n;j++)
    st[i][j]=demin(st[i-1][j],st[i-1][j+(1<<i-1)]);
}
int glca(int x,int y){
    if(x==y)return x;
    x=dfn[x],y=dfn[y];
    if(x>y)swap(x,y);
    int t=__lg(y-x);
    return demin(st[t][x+1],st[t][y-(1<<t)+1]);
}
int dis(int x,int y){
    return dep[x]+dep[y]-2*dep[glca(x,y)];
}
bool cmp(int x,int y){
    return col[x]>col[y];
}
void push(int p,int l,int r,int x,int val){
    if(l==r)return tr[p]+=val,void();
    int mid=l+r>>1;
    if(x<=mid)push(p<<1,l,mid,x,val);
    else push(p<<1|1,mid+1,r,x,val);
    tr[p]=tr[p+]
}
void sol(int l,int r,vector<int>v){
    int mid=l+r>>1;
    for (int i=l;i<=mid;i++){
        s.insert(dfn[rk[i]]);
        auto it=s.lower_bound(dfn[rk[i]]);
        int pre=0,suf=0,now=rk[i];
        it--;pre=*it;pre=id[pre];
        it++;it++;suf=*it;suf=id[suf];
        as.push_back({dis(pre,suf),-1});
        as.push_back({dis(pre,now),1});
        as.push_back({dis(now,suf),1});
    }
}
void solve(){
    cin>>n>>q;
    for (int i=1;i<=n;i++)g[i].clear();
    for (int i=1;i<=n;i++)
    cin>>a[i]>>b[i],a[i]=min(a[i],b[i]);
    for (int i=1,x,y;i<=n;i++)
    cin>>x>>y,g[x].push_back(y),g[y].push_back(x),s[x].insert(y),s[y].insert(x);
    for (int i=1;i<=n;i++){
        f[i]=a[i];
        if(s[i].size()==1)q.push({f[i],i});
    }
    while(q.size()){
        int x=q.top();q.pop();
        used[x]=1;
        if(s[x].size()){
            fa[x]=*s[x].begin();
            to[fa[x]]=x;
            s[fa[x]].erase(x);v[fa[x]].push_back(a[x]);
            if(s[fa[x]].size()==1){
                int ct=0;
                while(ct<=1&&v[fa[x]].size()){
                    f[fa[x]]+=v[fa[x]].back();
                    if(ct)ff[fa[x]]+=v[fa[x]].back();
                    v[fa[x]].pop_back();ct++;
                }
                q.push({f[fa[x]],fa[x]});
            }
        }else rt=x;
    }
    v[rt]=g[rt];f[rt]=a[rt];ff[rt]=a[rt];
    sort(v[rt].begin(),v[rt].end(),cmp);
    int ct=0;
    while(ct<=1&&v[rt].size()){
        f[rt]+=v[rt].back();
        if(ct)ff[fa[x]]+=v[fa[x]].back();
        v[rt].pop_back();ct++;
    }
    dfs(rt,0);
    init();
    for (int i=1;i<=n;i++){
        int j=i;
        while(j+1<=n&&to[id[j]]==id[j+1])j++;
        for (int k=i;k<=j;k++){
            int now=0,sum=ft[id[k]];
            for (int kk=k;kk<=j;kk++)
            now=min(b[id[kk]],now+ff[id[kk]]),sum=max(sum,now);
            // for (int kk=k;kk<=j;kk++)sum=max(sum,f[kk]);
            col[id[k]]=sum;
        }
        i=j;
    }
    for (int i=1;i<=n;i++)rk[i]=i;
    sort(rk+1,rk+n+1,cmp);

    while(q--){
        int x,y;
        cin>>x>>y;
        int sum=0;
        set<int>s;
        s.insert(1);s.insert(n+1);
        for (int i=2;i<=n;i++){
            s.insert(dfn[rk[i]]);
            auto it=s.lower_bound(dfn[rk[i]]);
            int pre=0,suf=0,now=rk[i];
            it--;pre=*it;pre=id[pre];
            it++;it++;suf=*it;suf=id[suf];
            
        }
        
    }
    // vector<int>vv;
    // for (int i=1;i<=q;i++){
    //     cin>>aa[i]>>bb[i];
    //     vv.push_back(i);
    // }
    // sol(2,n,vv);
    // for (int i=1;i<=q;i++)
    // cout<<as[i]<<"\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,T;
    cin>>cid>>T;
    while(T--)solve();
}