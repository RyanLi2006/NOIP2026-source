#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll Mod=1000000007;
int c,tim,n,a[N],jl[N],vis[N],flg,deg[N];
queue <int> q;
vector <int> vec[N];
ll p,ans;
ll qpow (ll base,ll k) {
	ll res=1ll;
	while(k) {
		if(k&1ll) {
			res=res*base%Mod;
		}
		base=base*base%Mod;
		k>>=1ll;
	}
	return res;
}
void dfs (int x) {
	if(x>n) {
		ll sum=0ll;
		flg=1;
		for(int i=1;i<=n;i++) {
			vec[i].clear();
			deg[i]=0;
			vis[i]=0; 
		}
		for(int i=1;i<=n;i++) {
			if(a[i]!=jl[i]&&jl[i]!=0&&jl[i]!=i) {
				vec[jl[i]].push_back(i);
				deg[i]++;
			} 
			if(jl[i]==0) {
				vis[i]=1;
			}
			sum+=jl[i];
		}
		for(int i=1;i<=n;i++) {
			if(vis[jl[i]]==1) {
				flg=0;
			}
		}
		for(int i=1;i<=n;i++) {
			if(jl[i]!=i&&jl[i]!=0) {
				int x=i,y=jl[i];
				if(x>y) swap(x,y);
				for(int i=x;i<=y;i++) {
					if(jl[i]==0) {
						flg=0;
					}
				}
			}
		}
		while(!q.empty()) q.pop();
		for(int i=1;i<=n;i++) {
			if(!deg[i]) {
				q.push(i);
			}
		}
		while(!q.empty()) {
			int x=q.front();
			q.pop();
			for(int y:vec[x]) {
				deg[y]--;
				if(!deg[y]) q.push(y);
			} 
		}
		for(int i=1;i<=n;i++) {
			if(deg[i]) {
				flg=0;
			}
		}
		if(flg) {
//			cout<<jl[1]<<" "<<jl[2]<<" "<<jl[3]<<"\n";
//			cout<<qpow(p,sum)<<" ";
			ans=(ans+qpow(p,sum))%Mod;
		}
		return;
	}
	for(int i=0;i<=n;i++) {
		if(i==0) {
			if(a[x]==0) {
				jl[x]=i;
				dfs(x+1);
			}
			
		}else {
			jl[x]=i;
			dfs(x+1);
		}
	}
}
int main () {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>tim;
	while(tim--) {
		cin>>n>>p;
		ans=0ll;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	
	return 0;
} 
