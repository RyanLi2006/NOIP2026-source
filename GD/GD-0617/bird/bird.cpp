#include<bits/stdc++.h>
#define int long long
using namespace std;
const int hmod = 998233432353ll;
const int mod = 1e9+7;
const int N = 20;
int c,t;
int n,p,a[N],hsh;
int ans,sum;
map<int,bool> usd;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res;
}
void dfs(int a[],int dep){
	hsh=42536;
//	cerr<<dep<<'\n';
	if(dep>n)return;
	for(int i=1;i<=n;i++){
		hsh=hsh*(2356734ll)+a[i];
		hsh%=hmod;
	}
	if(usd[hsh]==0){
//		if(t==0)for(int i=1;i<=n;i++)cerr<<a[i]<<" \n"[i==n];
		usd[hsh]=1;
		sum=0;
		for(int i=1;i<=n;i++)sum+=a[i];
		ans=(ans+qpow(p,sum))%mod;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				int pre[n+2];
				for(int l=j;l<=k;l++)pre[l]=a[l];
				for(int l=j;l<=k;l++)a[l]=i;
				dfs(a,dep+1);
				for(int l=j;l<=k;l++)a[l]=pre[l];
			}
		}
	}
}
void solve(){
	cin>>n>>p;usd.clear();ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(a,0);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
}
