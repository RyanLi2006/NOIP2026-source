//ÎÒ×îÏ²»¶CCFÁË
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int MOD=1e9+7;
int n,a[7],vis[1000010],p,b[7];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return res;
}
int hsh(){
	int base=1,res=0;
	for(int i=1;i<=n;i++){
		res+=a[i]*base;
		base*=10;
	}
	return res;
}
int ans;
void dfs(int x){
	if(x==n+1){
		if(!vis[hsh()]){
			vis[hsh()]=1;
			int sum=0;
			for(int i=1;i<=n;i++) sum+=a[i];
			//for(int i=1;i<=n;i++) cout<<a[i]<<' ';
			//cout<<'\n';
			(ans+=qpow(p,sum))%=MOD;
		}
		return;
	}
	dfs(x+1);
	int c[7]={0};
	for(int i=1;i<=n;i++) c[i]=a[i];
	for(int l=b[x];l>0;l--){
		for(int r=b[x];r<=n;r++){
			for(int i=l;i<=r;i++) a[i]=b[x];
			dfs(x+1);
			for(int i=l;i<=r;i++) a[i]=c[i];
		}
	}
}
int c,T;
int solve(){
	cin>>n>>p;
	for(int i=1;i<=1000000;i++) vis[i]=0;
	ans=0;
	for(int i=1;i<=n;i++) cin>>a[i]; 
	for(int i=1;i<=n;i++) b[i]=i;
	do{
		dfs(1);
	}while(next_permutation(b+1,b+n+1));
	cout<<ans<<'\n';
	return 0;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
