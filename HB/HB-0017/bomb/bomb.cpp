#include <bits/stdc++.h>
using namespace std;
const int N = 82;
typedef long long ll;
int n,a[N],sa[N];

ll f[N][N][N*N];
const ll mod = 1e9+7;
ll inv(ll x,ll y=mod-2){
	ll r=1;
	while(y){
		if(y&1) r=r*x%mod;
		x=x*x%mod,y>>=1;
	}
	return r;
}
ll p;

ll dp(int l,int r,ll s){
	if(f[l][r][s]!=-1) return f[l][r][s];
	f[l][r][s]=0;
	if(l==r){
		if(s==a[l] || s==l)
			f[l][r][s]=1;
		else
			f[l][r][s]=0;
		return f[l][r][s];
	}
	for(int i=l;i<r;i++){
		for(int s1=0;s1<=s;s1++){
			f[l][r][s]=(f[l][r][s]+dp(l,i,s1)*dp(i+1,r,s-s1)%mod)%mod;
		}
	}
	if(s==l*(r-l+1) && a[r]!=l){
		(f[l][r][s]+=1)%=mod;
	}
	if(s==r*(r-l+1) && a[l]!=r){
		(f[l][r][s]+=1)%=mod;
	}
	return f[l][r][s];
}

void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int s=0;s<=n*n;s++){
				f[i][j][s]=-1;
			}
		}
	}
	ll ans=0;
	for(int s=1;s<=n*n;s++){
		cerr<<s<<' '<<dp(1,n,s)<<'\n';
	}
	for(int s=0;s<=n*n;s++){
		// cerr<<s<<' '<<dp(1,n,s)<<'\n';
		ans=(ans+dp(1,n,s)*inv(p,s)%mod)%mod;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}