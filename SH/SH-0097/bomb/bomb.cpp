#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
const ll inf=2e18;
int c,t,n,q;
ll ans,a[N],b[N],x[N];
bool vis[N];
vector<int> e[N];
priority_queue<int> pq;
ll getres(){
	for(int i=1;i<=n;i++) x[i]=0;
	int tot=n; ll res=0;
	while(tot){
	  for(int u=1;u<=n;u++){
	    int cnt=0;
	    for(auto v:e[u])
	      if(!vis[v]) cnt++;
	    if(cnt>=2) continue;
	    while(!pq.empty()) pq.pop();
	    for(auto v:e[u])
	      if(vis[v]) pq.push(x[v]);
	    if(pq.size()==0) x[u]=min(a[u],b[u]);
	    else if(pq.size()==1) x[u]=min(a[u]+pq.top(),b[u]);
	    else{
	      int val1=pq.top(); pq.pop(); int val2=pq.top();
	      x[u]=min(a[u]+val1+val2,b[u]);
	    }
	    vis[u]=true,tot--;
	  }
	}
	for(int i=1;i<=n;i++) res+=x[i];
	return res;
}
void dfs(int x,int wt,int rt){
	if(wt<0||rt<0){
	  ans=min(ans,getres());
	  return ;
	}
	for(auto y:e[x]){
	  if(vis[y]) dfs(y,wt-1,rt);
	  else vis[y]=true,dfs(y,wt-1,rt),vis[y]=false;
	}
	for(int i=1;i<=n;i++){
	  if(i==x) continue;
	  if(vis[i]) dfs(i,wt,rt-1);
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
	  for(int i=1;i<=n;i++) e[i].clear();
	  cin>>n>>q;
	  for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	  for(int i=1;i<n;i++){
	    int u,v; cin>>u>>v;
	    e[u].push_back(v),e[v].push_back(u);
	  }
	  while(q--){
	    int w,r; cin>>w>>r; ans=inf;
	    for(int i=1;i<=n;i++) vis[i]=false;
	    for(int i=1;i<=n;i++) vis[i]=true,dfs(i,w,r),vis[i]=false;
	    cout<<ans<<" ";
	  }
	  cout<<'\n';
	}
	return 0;
}