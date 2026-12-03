#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=-4e18;
const int N=2e5+10;

vector<ll> a(N,0);
vector<ll> b(N,0);
vector<int> vis(N,-1);
vector<vector<int>> adj(N);

ll bfs(int start,ll move,ll diliver){
	ll sum=0;
	if(move==0&&diliver==0){
		return sum;
	}
	queue<pair<ll,int>> q;
	q.push({0,start});
	while(move!=0||diliver!=0){
		while(!q.empty()){
			int u=q.front().second;
			q.pop();
			ll maxn=0;
			int pos=-1;
			for(int v:adj[u]){
				if(maxn<a[v]){
					maxn=max(maxn,a[v]);
					pos=v;
				}
			}
			sum+=maxn;
			vis[pos]=0;
			move--;
		}
		
	}
}

void solve(){
	int n,q;
	cin>>n>>q;
	a.resize(n+1);
	b.resize(n+1);
	vis.resize(n+1);
	adj.resize(n+1);
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	int count=0;
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		adj[u].push_back(v);
		if(u==i&&v==i+1) count++;
	}
	while(q--){
		ll w,r;
		cin>>w>>r;
		ll ans=0;
		vector<ll> bomb(n+1,0);
		ll minn=LLONG_MAX;
		for(int start=1;start<=n;start++){
			vector<ll> last(n+1,0);
			 ll sum=bfs(start,w,r);
			 if(minn>sum){
				minn=sum; 
				bomb=last;
			 }
		 }
		for(int u=1;u<=n;u++){
			if(vis[u]==-1){
				int cnt=0,cntk=0;
				vector<ll> x;
				x.push_back(0);
				for(int v:adj[u]){
					if(vis[v]==-1) cnt++;
					else if(vis[u]==0){
						 cntk++;
						 x.push_back(bomb[u]);
					 }
				}
				sort(x.begin(),x.end());
				int k=x.size();
				if(cnt>1) continue;;
				if(cntk==0) ans+=min(a[u],b[u]);
				else if(cntk==1) ans+=min(a[u]+x[k],b[u]);
				else if(cntk>=2) ans+=min(a[u]+x[k]+x[k-1],b[u]);
			}
		}
		cout<<ans<<" ";
	}
	cout<<endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
