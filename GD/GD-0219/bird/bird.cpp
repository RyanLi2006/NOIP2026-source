#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010,mod=1e9+7;
int n,p,a[N],b[N],c[N],f[N];
ll ans;
void dfs(int x){
	if(x==n){
		int sum=0;
		for(int i=1;i<=n;i++) c[i]=a[i],sum+=b[i];
		for(int i=1;i<=n;i++){
			if(c[i]==b[i]) continue;
			if(b[i]==0) break;
			if(b[i]<i) for(int j=b[i];j<=i;j++) c[j]=b[i];
			else for(int j=i;j<=b[i];j++) c[j]=b[i];
		}
		bool fl=1;
		for(int i=1;i<=n;i++) if(c[i]!=b[i]) fl=0;
		if(fl) ans=(ans+f[sum])%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		b[x+1]=i;
		dfs(x+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>p;
	f[0]=1;
	for(int i=1;i<=n*n;i++) f[i]=f[i-1]*p%mod;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(0);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
}
