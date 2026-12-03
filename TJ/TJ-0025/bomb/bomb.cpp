#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mxn=2e5+7;
ll n,q;
ll ai[mxn],bi[mxn];
vector<int> mp[mxn];
//rj=0
namespace c1{
	int dep[mxn];
	//d subtree no move max
	ll mxd[mxn];
	// ll du[mxn];
	void dfs(int u,int fa){
		dep[u]=dep[fa]+1;
		ll mx1=0,mx2=0;
		for(auto v:mp[u]){
			if(v!=fa){
				dfs(v,u);
				if(mxd[v]>mx1){
					mx1=mxd[v];
					mx2=mx1;
				}else if(mxd[v]>mx2){
					mx2=mxd[v];
				}
			}
		}
		mxd[u]=min(bi[u],ai[u]+mx1+mx2);
	}
	void ini(){
		dfs(1,0);
	}
	// bool isok(int mask,int p){
	// 	return mask&(1<<p);
	// }
	// bool dfs2(int u,int fa,int mask,int wi,int isback){
	// 	vector<int> vs;
	// 	for(auto v:mp[u]){
	// 		if(v!=fa&&isok(mask,v)){
	// 			vs.push_back(v);
	// 		}
	// 	}
	// 	sort(vs.begin(),vs.end());
	// 	do{
			
	// 	}while(next_permunation(vs.begin(),vs.end()));
	// }
	// bool ck(int mask,int wi,int ri){
		
	// 	for(int i=1;i<=n;i++){
	// 		if(dfs2(i,0,mask,wi,0)||dfs2(i,0,mask,wi,1)) return 1;
	// 	}
	// 	return 0;
	// }
	ll run(ll wi,ll ri){
		// for(int i=0;i<=(1<<(n+1))-1;i++){
		// 	if(__buildin_popcnt(i)<=wi){
		// 		if(ck(i,wi,ri)){

		// 		}
		// 	}
		// }
		return 0;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>ai[i]>>bi[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			mp[u].push_back(v);
			mp[v].push_back(u);
		}
		// ini();
		while(q--){
			ll wi,ri;
			cin>>wi>>ri;
			cout<<c1::run(wi,ri)<<" ";
		}
	}
	return 0;
}