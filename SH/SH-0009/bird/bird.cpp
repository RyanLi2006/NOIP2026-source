#include<bits/stdc++.h>
#define N 5005
#define int long long
#define MOD 1000000007 
using namespace std;
int C,n,p,a[N],b[N],c[N],pn[N*N],ans;
map<int,bool> mp;
void dfs(int i){
	if(i>n){
		int s=0;
		for(int i=1;i<=n;i++){
			if(!c[i]){
				if(b[i]<i){
					for(int k=b[i];k<=i;k++){
						if(b[k]>=i)return;
					}
				}
				if(i<b[i]){
					for(int k=i;k<=b[i];k++){
						if(b[k]<=i)return;
					}
				}
			}
			else{
				for(int k=1;k<=n;k++)if(!c[k]){
					if(min(b[k],k)<=i&&i<=max(b[k],k)){
						return;
					}
				}
			}
			s+=b[i];
		}
		int v=0;
		for(int i=1;i<=n;i++)v=v*7+b[i];
//		for(int i=1;i<=n;i++)cerr<<b[i]<<' ';
//		cerr<<'\n';
		if(!mp[v])ans=(ans+pn[s])%MOD,mp[v]=1;
		return;
	}
	for(int j=1;j<=n;j++){
		b[i]=j,c[i]=0;
		dfs(i+1);
	}
	b[i]=a[i],c[i]=1;
	dfs(i+1);
}
void solve(){
	cin>>n>>p,ans=0;
	pn[0]=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n*n;i++)
		pn[i]=pn[i-1]*p%MOD;
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T=1;
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
} 
