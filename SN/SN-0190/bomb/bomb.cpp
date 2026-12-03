#include <bits/stdc++.h>
using namespace std;
const int maxn=2e5+10;
int sid,T,a[maxn],b[maxn],now,c[maxn],maxx,cmax,zg,mx[maxn],sum,st[maxn],tp,dep[maxn],rt,n,x,y,z,m,vis[maxn];
vector<int>tu[maxn];
inline void dfs(int q,int w){
	mx[q]=(c[q]>now);
	zg+=(c[q]>now);
	for(int i=0;i<tu[q].size();i++){
		if(tu[q][i]==w){
			continue;
		}
		dfs(tu[q][i],q);
		mx[q]=max(mx[tu[q][i]]+(c[q]>now),mx[q]);
	}
	return;
}
inline void dfs1(int q,int w){
	dep[q]=dep[w]+1;
	if(dep[q]>dep[rt]){
		rt=q;
	}
	for(int i=0;i<tu[q].size();i++){
		if(tu[q][i]!=w&&vis[tu[q][i]]){
			dfs1(tu[q][i],q);
		}
	}
	return;
}
inline void dfs2(int q,int w){
	dep[q]=0;
	for(int i=0;i<tu[q].size();i++){
		if(tu[q][i]!=w&&vis[tu[q][i]]){
			dfs2(tu[q][i],q);
			if(dep[tu[q][i]]>=dep[q]){
				st[++tp]=dep[q];
				dep[q]=dep[tu[q][i]]+1;
			}
			else{
				st[++tp]=dep[tu[q][i]]+1;
			}
		}
	}
	return;
}
inline int check(int q){
	now=q;
	zg=0;
	dfs(1,0);
	for(int i=1;i<=n;i++){
		vis[i]=0;
		if(mx[i]-(c[i]>now)&&mx[i]!=zg){
			vis[i]=1;
		}
		vis[i]|=(min(a[i],b[i])>now);
	}
	sum=-1;
	for(int i=1;i<=n;i++){
		sum+=vis[i];
	}
	sum*=2;
	for(int i=1;i<=n;i++){
		if(vis[i]){
			rt=0;
			dfs1(i,0);
			tp=0;
			dfs2(rt,0);
			st[++tp]=dep[rt];
			sort(st+1,st+1+tp);
			for(int j=tp;j>=max(1,tp-y);j--){
				sum-=st[j];
			}
			return x>=sum;
		}
	}
	return 1;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>sid>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>x>>y;
			tu[x].push_back(y);
			tu[y].push_back(x);
		}
		while(m--){
			cin>>x>>y;
			int l=0,r=1e9;
			while(l<=r){
				int mid=(l+r)>>1;
				if(check(mid)){
					r=mid-1;
				}
				else{
					l=mid+1;
				}
			}
			cout<<l<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
