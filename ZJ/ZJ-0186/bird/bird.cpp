#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=1e9+7;
int c,T,n,p,a[N],ans,b[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool check(){
//	for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//	cout<<'\n';
	for(int i=1;i<=n;i++){
		if(b[b[i]]==i&&b[i]!=i){
			if(b[i]==a[i]&&b[b[i]]==a[b[i]]) continue;
			return false;
		}
		if(b[b[i]]==0&&b[i]) return false;
		if(b[b[i]]!=a[b[i]]&&b[b[i]]>b[i]) return false;
	}
//	for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//	cout<<'\n';
	return true;
}
void dfs(int d,int sum){
	if(d>n){
		if(check()){
			ans=(ans+qpow(p,sum))%mod;
		}
		return;
	}
	for(int i=min(a[d],1ll);i<=n;i++){
		b[d]=i;
		dfs(d+1,sum+i);
		b[d]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1){
			if(a[1]==1){
				cout<<p<<'\n';
			}else{
				cout<<p+1<<'\n';
			}
			continue;
		}
		ans=0;
		dfs(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}