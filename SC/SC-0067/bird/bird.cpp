#include<bits/stdc++.h>
#define int long long
#define N 200005
#define mod 1000000007
using namespace std;
int a[N];
int per[N];
int ans=0;
int n,p;
int fpow(int a,int b) {
	int ans=1;
	while(b) {
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
vector<int> e[N];
int in[N],vis[N];
bool dfs2(int u) {
	vis[u]=in[u]=1;
	for(auto v:e[u]) {
		if(in[v]) return 1;
		if(vis[v]) continue;
		if(dfs2(v)) return 1;
	}
	in[u]=0;
	return 0;
}
bool chk(int mask) {
	for(int i=1;i<=n;i++) {
		e[i].clear();
		bool suc=(a[i]!=per[i]);
		for(int j=1;j<i;j++) if(mask&(1<<(j-1))) suc|=(per[j]>=i);
		for(int j=i+1;j<=n;j++) if(mask&(1<<(j-1))) suc|=(per[j]<=i);
		if(suc && (mask&(1<<(i-1)))==0) return 0;
		if(i!=per[i] && mask&(1<<(i-1))) {
			if(i>per[i]) for(int j=i-1;j>=per[i];j--) e[i].push_back(j);
			else for(int j=i+1;j<=per[i];j++) e[i].push_back(j);
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) vis[j]=in[j]=0;
		if(dfs2(i)) return 0;
	}
	return 1;
}
void dfs(int x) {
	if(x>n) {
		bool suc=0;
		for(int j=0;j<(1<<n) && !suc;j++) suc|=chk(j);
		if(suc) {
			int sum=0;
			for(int i=1;i<=n;i++) sum+=per[i];
			ans+=fpow(p,sum);
			ans%=mod;
		}
		return;
	}
	for(int i=0;i<=n;i++) {
		if(i==0 && a[x]!=0) continue;
		per[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}