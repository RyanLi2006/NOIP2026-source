#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005;
const int mod = 1e9+7;
int n,p,ans;
int a[N];
int quick_pow(int x,int y) {
	int res = 1;
	while(y) {
		if(y&1) {
			res=res*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int vis[N],fl[N];
void dfs(int k) {
	if(k>n) {
		int res =0;
//		for(int i=1; i<=n; i++) {
//			cout<<vis[i]<<" ";
//		}
//		cout<<"\n";
		for(int i=1; i<=n; i++) {
			fl[i]=0;
			if(vis[i]==0) {
				fl[i]=1;
			}
		}
		for(int i=1; i<=n; i++) {
			res+=vis[i];
			if(vis[i]==a[i]) {
				continue;
			}
			if(fl[vis[i]]==1||vis[vis[i]]>vis[i])
				return;
		}
//		cout<<res<<" "<<quick_pow(p,res)<<"\n\n";
		ans+=quick_pow(p,res);
		ans%=mod;
		return;
	}
	for(int i=0; i<=n; i++) {
		if(i==0&&a[k]!=0) {
			continue;
		}
		vis[k]=i;
		dfs(k+1);
	}
}
signed main() {
	cin.tie(0)->sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
		ans = 0;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		if(c<=2) {
			dfs(1);
		} else if(c==3) {
			int s = n;
			for(int i=0; i<=n*n; i++) {
				ans+=quick_pow(p,s);
				ans%=mod;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}