#include<bits/stdc++.h>
namespace zcy{
	using namespace std;
	typedef long long ll;
	typedef pair<ll,ll> pll;
	typedef pair<int,int> pii;
	const int MAXN=2e5+5;

	int n;
	ll ww[MAXN];
	ll a[MAXN],b[MAXN];
	vector<int>g[MAXN];
	bool go[MAXN];
	
	ll dfs1(){
		ll minx=LLONG_MAX;
		for(int i=1;i<=n;i++){
			if(!go[i]){
				int sum=0,x1=0,x2=0;
				for(int v:g[i]){
					sum+=!go[v];
					if(ww[v]>x1){
						x2=x1,x1=a[v];
					}else if(ww[v]>x2){
						x1=a[v];
					}
				}
				if(sum<=1){
					go[i]=1;
					ww[i]=min(a[i]+x1+x2,b[i]);
					minx=min(minx,max(ww[i],dfs1()));
					go[i]=0;
				}
			}
		}
		if(minx==LLONG_MAX)return 0;
		return minx;
	}
	
	ll dfs(int u,int w,int r){
		if(w==0&&r==0){
			for(int i=1;i<=n;i++)ww[i]=0;
			vector<int>tmp(n+1);
			for(int i=1;i<=n;i++)tmp[i]=go[i];
			ll k=dfs1();
			for(int i=1;i<=n;i++)go[i]=tmp[i];
			return k;
		}
		ll minx=LLONG_MAX;
		for(int v:g[u]){
			//1.Go
			bool lst=go[v];
			go[v]=1;
			minx=min(minx,dfs(v,w-1,r));
			go[v]=lst;
		}
		for(int i=1;i<=n;i++){
			//2.Fly
			if(go[i])minx=min(minx,dfs(i,w,r-1));
		}
		return minx;
	}

	void sol1(){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			g[i].clear();
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].emplace_back(v);
			g[v].emplace_back(u);
		}
		
		while(q--){
			int w,r;
			cin>>w>>r;
			ll minx=LLONG_MAX;
			for(int i=1;i<=n;i++){
				minx=min(minx,dfs(i,w,r));
			}
			cout<<minx<<"\n";
		}
	}

	int main(){
		#ifndef DEBUG
		freopen("bomb.in","r",stdin);
		freopen("bomb.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);
		#endif
		
		int C,T;
		cin>>C>>T;
		if(C<=2)while(T--)sol1();

		return 0;
	}
}
int main(){
	zcy::main();
	return 0;
}

