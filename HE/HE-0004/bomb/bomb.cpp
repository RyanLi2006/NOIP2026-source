#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=2e5+1,Inf=0x3f3f3f3f3f3f3f3f;
int Id,T,n,q,a[N],b[N],pl[N],vis[N],val[N],ans;
vector<array<int,2> >edges;
vector<int>e[N];
void clear(){
	edges.clear();
	for(int i=1;i<=n;i++)
		e[i].clear();
	return;
}
void task(){
	clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		e[u].push_back(v),e[v].push_back(u);
		edges.push_back({u,v});
	}
	for(int w,r;q;q--){
		cin>>w>>r;
		ans=Inf;
		for(int msk=1,cntl,ret;msk<(1<<n);msk++){
			cntl=ret=0;
			for(int i=1;i<=n;i++)
				pl[i]=((msk>>(i-1))&1),cntl+=pl[i];
			if(cntl-1>w)
				continue;
			for(auto ed:edges)
				if(pl[ed[0]]&&pl[ed[1]])
					cntl--;
			if(cntl!=1)
				continue;
			cntl=-1;
			for(int i=1,deg;i<=n;i++){
				if(!pl[i])
					continue;
				deg=0;
				for(auto j:e[i])
					if(pl[j])
						deg++;
				if(deg<=1)
					cntl++;
			}
			if(cntl>r)
				continue;
			vector<int>bombs;
			for(int i=1;i<=n;i++)
				if(!pl[i])
					bombs.push_back(i);
			do{
				ret=0;
				for(int i=1;i<=n;i++)
					if(pl[i])
						vis[i]=1,val[i]=0;
					else
						vis[i]=0;
				for(auto u:bombs){
					vector<int>vec;
					for(auto v:e[u]){
						if(!vis[v])
							continue;
						vec.push_back(val[v]);
					}
					sort(vec.begin(),vec.end(),greater<int>());
					if(vec.empty())
						val[u]=min(a[u],b[u]);
					else if(vec.size()==1)
						val[u]=min(a[u]+vec[0],b[u]);
					else
						val[u]=min(a[u]+vec[0]+vec[1],b[u]);
					vis[u]=1,ret=max(ret,val[u]);
				}
				ans=min(ans,ret);
			}while(next_permutation(bombs.begin(),bombs.end()));
		}
		cout<<ans<<" \n"[q==1];
	}
	return;
}
string program(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(0);
	for(cin>>Id>>T;T;T--)
		task();
	return"H17";
}
string H17=program();
signed main(){
	return 0;
}
