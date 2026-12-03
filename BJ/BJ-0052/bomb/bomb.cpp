#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=2e5+5;
int n,Q;
int dd[N],d[N],W[N],R[N],a[N],b[N];
vector<int>g[N];
multiset<int>cs[N];
bool vis[N],del[N];
ll v[N];
void init(){
    for(int i=1;i<=n;i++)g[i].clear(),d[i]=0;
}
int f[N];
int find(int x){
    if(x==f[x])return x;
    return f[x]=find(f[x]);
}
void merge(int x,int y){
    if(find(x)==find(y))return ;
    x=find(x),y=find(y);
    f[x]=y;
}
bool check(ll lim,int id){
    //cout<<"CK "<<lim<<" "<<id<<endl;
    priority_queue<pair<ll,int> >q;
    for(int i=1;i<=n;i++){
        f[i]=i;
        v[i]=min(a[i],b[i]);
        dd[i]=d[i];del[i]=0;vis[i]=0;
        if(dd[i]==1){
            vis[i]=1;
            q.push({-v[i],i});
        }
    }
    int V=0,C=0;
    while(!q.empty()){
        int u=q.top().second;q.pop();
        //cout<<u<<" "<<v[u]<<endl;
        if(v[u]>lim){
            del[u]=1,V++;
            //cout<<"ERR "<<u<<endl;
        }
        for(auto i:g[u]){
            if(vis[i])continue;
            if(!del[u])cs[i].insert(v[u]);
            while(cs[i].size()>2)cs[i].erase(prev(cs[i].end()));
            dd[i]--;
            if(dd[i]<=1){
                for(auto j:cs[i])v[i]+=j;
                if(v[i]>b[i])v[i]=b[i];
                q.push({-v[i],i});
                vis[i]=1;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(!del[i])continue;
        for(auto j:g[i])if(del[j])merge(i,j);
    }
    for(int i=1;i<=n;i++)if(del[i]&&f[i]==i)C++;
    //cout<<"RES "<<V<<" "<<C<<endl;
    if(R[id]+1<C)return 0;
    if(W[id]+R[id]+1<V)return 0;
    return 1;
}
void solve(){
    cin>>n>>Q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>b[i];
    for(int i=1;i<n;i++){
        int u,v;cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
        d[u]++;d[v]++;
    }
    for(int i=1;i<=Q;i++){
        cin>>W[i]>>R[i];
        ll l=0,r=3e9,mid,ans;
        while(l<=r){
            mid=(l+r)>>1;
            if(check(mid,i)){
                ans=mid;r=mid-1;
            }
            else l=mid+1;
        }
        cout<<ans<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}