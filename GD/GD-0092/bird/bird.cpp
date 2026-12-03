#include <bits/stdc++.h>
using namespace std;
const int P=1e9+7,maxn=5e3+3;
int a[maxn],b[maxn],cnt[maxn],_b[maxn],n,p,pw[maxn],ans;
bool vis[maxn];
bool judge() {
	for(int i=1;i<=n;++i) {
		vis[i]=0,_b[i]=b[i];
		cnt[b[i]]++;
	}
	for(int i=1;i<=n;++i) {
		for(int i=1;i<=n;++i) if(!vis[i]&&(_b[i]==i||_b[i]==-1)) {
			int l=i,r=i,cur=0;
			while(l>1&&(_b[l-1]==i||_b[l-1]==-1)) --l;
			while(r<n&&(_b[r+1]==i||_b[r+1]==-1)) ++r;
			for(int k=l;k<=r;++k) if(_b[k]==i) ++cur;
			if(cnt[i]!=cur) continue;
			for(int i=l;i<=r;++i) _b[i]=-1;
			vis[i]=1;
		}
	}
	for(int i=0;i<=n;++i) cnt[i]=0;
	for(int i=1;i<=n;++i) if(_b[i]!=-1&&_b[i]!=a[i]) {
		return 0;
	}
	return 1;
}
void dfs(int s) {
	if(s==n+1) {
		if(judge()) {
			int s=0;
			for(int i=1;i<=n;++i) s+=b[i];
//			for(int i=1;i<=n;++i) cout<<b[i]<<" ";
//			cout<<'\n'<<s<<'\n';
			ans=(ans+pw[s])%P;
		}
		return;
	}
	for(int i=0;i<=n;++i) {
		b[s]=i;
		dfs(s+1);
	}
}
void slv() {
	cin>>n>>p;
	for(int i=1;i<=n;++i) {
		cin>>a[i];
	}
	pw[0]=1;
	for(int i=1;i<=n*n;++i) pw[i]=1ll*pw[i-1]*p%P;
//	for(int i=1;i<=n*n;++i) cout<<pw[i]<<' '; cout<<'\n';
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,T; cin>>c>>T;
	while(T--) slv();
	return 0;
} 
