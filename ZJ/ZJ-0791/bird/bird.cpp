#include<bits/stdc++.h>
using namespace std;
int c,T,n,p;
long long ans;
const int base=817,mod=1e9+7;
int dp[20][20];
long long gethash(vector<int>a){
	long long H=0;
	for(int i=1;i<=n;i++){
		if(a[i]) H=(H*base%mod+a[i])%mod;
	        else H=(H*base%mod+(n+1))%mod;
	}
	return H;
}
long long qpow(long long a,int b){
	long long res=1ll;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res;
}
map<long long,bool>mp;
void dfs(vector<int>a){
	if(mp.count(gethash(a))) return;
	mp[gethash(a)]=1;
    int sum=0;
	for(int i=1;i<=n;i++) sum+=a[i];
	ans=(ans+qpow(p,sum))%mod;
	vector<int>b=a;
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			b[l]=i;
			for(int r=i;r<=n;r++){
				b[r]=i;
				dfs(b);
			}
			for(int r=i;r<=n;r++) b[r]=a[r];
		}
	}
}
void solve(){
	cin>>n>>p;
	vector<int>a(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	if(c==3){
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++)
		        for(int k=0;k<=j;k++){
		        	dp[i][j]=(dp[i][j]+1ll*dp[i-1][k]*qpow(p,j)%mod)%mod;
				}
		}
		int res=0;
		for(int i=1;i<=n;i++){
			res=(res+dp[n][i])%mod;
		}
		cout<<res<<'\n';
		return;
	}
	ans=0;
	dfs(a);
    cout<<ans<<'\n'; 
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
