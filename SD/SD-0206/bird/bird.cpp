#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5010;
const ll mod=1e9+7;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res%mod;
}
ll c,t,n,p,a[N],h[10][10],o[10];
ll dp[20][20][20*20];
bool f[200010];
void dfs(ll x){
	if(f[x])return;
	f[x]=true;
	ll b[10],y=x;
	for(ll i=n;i>=1;i--){
		b[i]=y%7;
		y/=7;
	}
	for(ll l=1;l<=n;l++){
		for(ll r=l;r<=n;r++){
			ll tot1=0,tot2=0;
			for(ll i=1;i<l;i++)tot1=tot1*7+b[i];
			tot1*=o[n-l+1];
			for(ll i=r+1;i<=n;i++)tot2=tot2*7+b[i];
			for(ll i=l;i<=r;i++){
				dfs(tot1+tot2+h[i][r-l+1]*o[n-r]);
			}
		}
	}
}
void solve(){
	scanf("%lld%lld",&n,&p);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	if(c<=2){
		ll MA=0,st=0;o[0]=1;
		for(ll i=1;i<=n;i++){
			o[i]=o[i-1]*7;
			MA=MA*7+6;
			st=st*7+a[i];
		}
		for(ll i=1;i<=n;i++){
			h[i][0]=0;
			for(ll j=1;j<=n;j++){
				h[i][j]=h[i][j-1]*7+i;
			}
		}
		for(ll i=0;i<=MA;i++)f[i]=false;
		dfs(st);
		ll ans=0;
		for(ll i=0;i<=MA;i++){
			if(!f[i])continue;
			ll x=i,sum=0;
			while(x){
				sum+=x%7;
				x/=7;
			}
			ans=(ans+qpow(p,sum))%mod;
		} 
		printf("%lld\n",ans);
		return;
	}
	ll cnt=0;
	for(ll i=1;i<=n;i++){
		if(a[i]==0)cnt++;
	}
	for(ll i=0;i<=n;i++){
		for(ll j=0;j<=n*n;j++){
			for(ll k=0;k<=n;k++){
				dp[i][k][j]=0;
			}
		}
	}
	dp[0][0][0]=1;
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=n;j++){
			for(ll k=j;k<=n*n;k++){
				for(ll l=0;l<=j&&l<=k;l++){
					dp[i][j][k]=(dp[i][j][k]+dp[i-1][l][k-l]);
				}
			}
		}
	}
	ll ans=0;
	for(ll i=0;i<=n*n;i++){
		for(ll j=0;j<=cnt;j++){
			ll num=0;
			for(ll k=0;k<=n;k++)num=(num+dp[n-j][k][i])%mod;
			ans=(ans+qpow(p,i)*num%mod)%mod;
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)solve();
	return 0;
} 
