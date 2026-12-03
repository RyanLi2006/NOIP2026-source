#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[200005],b[200005],u,v,mx1,mx2,vis[200005],ans,tmp[200005];
vector<int> e[200005];
void dfs2(int k,int sum){
	if(k==n){
		ans=min(ans,sum);
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		int cnt=0,cntt=0,x1=0,x2=0;
		for(int id=0;id<e[i].size();id++){
			int j=e[i][id];
			if(vis[j]){
				cnt++;
				if(tmp[j]>x1){
					x2=x1;
					x1=tmp[j];
				}
				else if(tmp[j]>x2) x2=tmp[j];
			}
			else cntt++;
		}
		if(cntt>1) continue;
		if(cnt==0) tmp[i]=min(a[i],b[i]);
		else if(cnt==1) tmp[i]=min(a[i]+x1,b[i]);
		else tmp[i]=min(a[i]+x1+x2,b[i]);
		vis[i]=2;
		dfs2(k+1,sum+tmp[i]);
		vis[i]=0;
	}
}
void dfs(int pos,int ct1,int ct2,int ct){
	for(int i=1;i<=n;i++){
		if(vis[i]) tmp[i]=0;
		else tmp[i]=a[i];
	}
	dfs2(ct,0);
	if(ct1==mx1&&ct2==mx2) return;
	if(ct1<mx1){
		for(int id=0;id<e[pos].size();id++){
			int nxt=e[pos][id];
			if(vis[nxt]){
				dfs(nxt,ct1+1,ct2,ct);
				continue;
			}
			vis[nxt]=1;
			dfs(nxt,ct1+1,ct2,ct+1);
			vis[nxt]=0;
		}
	}
	if(ct2<mx2){
		for(int i=1;i<=n;i++){
			if(vis[i]) dfs(i,ct1,ct2+1,ct);
		}
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			e[i].clear();
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			ans=1e18;
			cin>>mx1>>mx2;
			for(int i=1;i<=n;i++){
				vis[i]=1;
				dfs(i,0,0,1);
				vis[i]=0;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
