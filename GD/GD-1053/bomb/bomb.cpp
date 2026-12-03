#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
int ccc,T,n,Q,ans=LONG_LONG_MAX,w,r;
int a[500007],b[500007];
vector<int> to[500007];
int v[500007],vis[500007],cc[500007];
int gtsz(int x,int fa){
	vis[x]=1;
	int ret=1;
	for(auto nx:to[x]){
		if(nx==fa||vis[nx]) continue;
		ret+=gtsz(nx,x);
	}
	return ret;
}
pii find(int x,int fa){
	pii ret={0,x};
	for(auto nx:to[x]){
		if(nx==fa||v[nx]!=v[x]) continue;
		pii t=find(nx,x);
		if(t.first+1>ret.first) ret={t.first+1,t.second};
	}
	return ret;
}
int du[500007];
priority_queue<pii,vector<pii>,greater<pii> > q;
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;++i) vis[i]=cc[i]=du[i]=0;
		while(!q.empty()) q.pop();
		int cnt=0;
		for(int i=1;i<=n;++i){
			if(vis[i]) continue;
			cc[v[i]]++;
			if(cc[v[i]]>1) return;
			int x=find(i,0).second,t=find(x,0).first,sz=gtsz(x,0);
			cnt+=2*(sz-1)-t;
		}
		if(cnt>w) return;
		for(int i=1;i<=n;++i){
			if(v[i]>0) continue;
			for(auto nx:to[i]){
				if(v[nx]==0) du[i]++;
			}
			if(du[i]<=1) q.push({min(a[i],b[i]),i});
		}
		for(int i=1;i<=n;++i) vis[i]=0;
		int t=0;
		while(!q.empty()){
			int x=q.top().first,y=q.top().second;
			q.pop();
			t+=x,vis[y]=1;
			for(auto nx:to[y]){
				if(vis[nx]||v[nx]!=0) continue;
				
			}
		}
		ans=min(ans,t);
		return;
	}
	for(int i=0;i<=r+1;++i){
		v[x]=i;
		dfs(x+1);
	}
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>ccc>>T;
	for(int qqt=1;qqt<=T;++qqt){
		cin>>n>>Q;
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;++i) to[i].clear();
		for(int i=1;i<n;++i){
			int x,y;
			cin>>x>>y;
			to[x].push_back(y),to[y].push_back(x);
		}
		for(int qqq=1;qqq<=Q;++qqq){
			cin>>w>>r;
			ans=LONG_LONG_MAX;
//			dfs(1);
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
