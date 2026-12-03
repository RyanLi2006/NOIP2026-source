#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int N=2005;
ll c,T,n,q,a[N],b[N],sum[N][N],maxn[N][N],sum2[N],sum3;
ll maxn3[N][N],fa[N],maxn4[N][N],maxn5[N][N];
vector<ll> G[N];
set<pll> maxn1[N][N]; 
set<pll> q2;
void dfs(int u,int rt){
	maxn[rt][u]=0;
	sum[rt][u]=min(a[u],b[u]);
	maxn1[rt][u].clear();
	maxn4[rt][u]=maxn5[rt][u]=0;
	for(auto v:G[u]){
		if(v==fa[u])continue;
		fa[v]=u;
		dfs(v,rt);
		maxn[rt][u]=max(maxn[rt][u],maxn[rt][v]);
		maxn1[rt][u].insert({sum[rt][v],v});
		if(maxn1[rt][u].size()>3)maxn1[rt][u].erase(maxn1[rt][u].begin());
		if(maxn[rt][v]>maxn4[rt][u]){
			maxn5[rt][u]=maxn4[rt][u];
			maxn4[rt][u]=maxn[rt][v];
		}else maxn5[rt][u]=max(maxn5[rt][u],maxn[rt][v]);
	}
	q2=maxn1[rt][u];
	ll x3=0,x4=0;
	if(!q2.empty()){
		x3=(*q2.begin()).first;
		q2.erase(q2.begin());
	}if(!q2.empty()){
		x4=(*q2.begin()).first;
		q2.erase(q2.begin());
	}
	sum[rt][u]=min(a[u]+x3+x4,b[u]);
	maxn[rt][u]=max(maxn[rt][u],sum[rt][u]);
	maxn3[rt][u]=maxn[rt][u];
//	cout <<rt<<" "<<u<<" "<<maxn3[rt][u]<<"\n";
}
void dfs3(int u,int fa2,int rt,ll k){
	ll son=0;
	++sum3;
	sum2[u]=0;
	for(auto v:G[u]){
		if(v==fa2)continue;
		if(maxn3[rt][v]<=k)continue;
		son++;
		dfs3(v,u,rt,k);
		sum2[u]+=sum2[v];
	}
	if(!son)sum2[u]=1;
}
//void dfs2(int u,int fa,int rt,int rt2,ll sum0,ll maxn0){
//	maxn3[rt][rt2]=min(maxn3[rt][rt2],max(maxn4[rt][u],max(sum0,maxn0)));
//	for(auto v:G[u]){
//		if(v==fa[u])continue;
//		ll maxn6=maxn0,sum6=0;
//		if(maxn4[rt][u]==maxn[rt][v])maxn6=max(maxn6,maxn5[rt][u]);
//		else maxn6=max(maxn6,maxn4[rt][u]);
//		q2=maxn1[rt][u];
//		q2.push({sum0,0});
//		
//	}
//}
void solve(){
	cin >>n>>q;
	for(int i=1;i<=n;i++)cin >>a[i]>>b[i];
	for(int i=1;i<=n;i++){
		G[i].clear();
		G[i].shrink_to_fit();
	}
	for(int i=1;i<n;i++){
		ll u,v;
		cin >>u>>v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	for(int i=1;i<=n;i++){
		fa[i]=0;
		dfs(i,i);
	}
	while(q--){
		ll wi,ri;
		cin >>wi>>ri;
		ll l=0,r=1e15,ans=-1;
		while(l<=r){
			ll mid=(l+r)>>1;
			bool f1=0;
			for(int i=1;i<=n;i++){
				sum3=0;
				dfs3(i,0,i,mid);
				if(sum3<=wi+1&&sum2[i]<=ri+1){
//					cout <<i<<" "<<sum2[i]<<"\n";
					f1=1;
					break;
				}
			}
			if(f1){
				ans=mid;
				r=mid-1;
			}else l=mid+1;
		}
		cout <<ans<<" ";
	}
	cout <<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>T;
	while(T--)solve();
}
