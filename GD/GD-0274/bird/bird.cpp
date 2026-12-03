#include<iostream>
#include<stdio.h>
#include<algorithm>
#include<string.h>
#include<vector>
#include<math.h>
#define endl '\n'
using namespace std;
using ll=long long;
const int MAXN=5005;
const ll m=1000000007;
int c,p,n,A[MAXN];
ll dp[MAXN][MAXN],sum[MAXN];
ll fp(ll a,ll b){
	if(b==0) return 1;
	if(b==1) return a%m;
	ll t=fp(a,b/2);
	if(b%2==0) return t*t%m;
	else return t*t%m*(a%m)%m;
}
void solve(){
	cin>>n>>p;
	ll ans=0;
	for(int i=1;i<=n;i++) cin>>A[i],sum[i]=sum[i-1]+A[i];
	if(n==2){
		ans+=fp(p,A[1]+A[2]);
		if(A[1]!=1) ans+=fp(p,1+A[2]);
		if(A[2]!=2) ans+=fp(p,A[1]+2);
		if(A[1]!=1&&A[2]!=2) ans+=fp(p,3);
		cout<<ans%p<<endl;
		return ;
	}else if(n==3){
		ans+=fp(p,A[1]+A[2]+A[3]);
		if(A[1]!=1){
			ans+=fp(p,1+A[2]+A[3]);
			if(A[2]!=2){
				ans+=fp(p,3+A[3]);
				if(A[3]!=3) ans+=fp(p,6);
			}
		}
		if(A[2]!=2){
			ans+=fp(p,A[1]+2+A[3]);
			if(A[3]!=3) ans+=fp(p,A[1]+5);
		}
		if(A[3]!=3){
			ans+=fp(p,A[1]+A[2]+3);
			if(A[2]!=2) ans+=fp(2,A[1]+4);
		}
		cout<<ans%m<<endl;
		return ;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			ll x=0;
			for(int r2=1;r2<j;r2++){
				for(int r1=1;r1<=r2;r1++){
					x=(x+dp[r2][r1])%m;
				}
			}
			for(int o=j;o<=i;o++){
				dp[i][j]=(dp[i][j]+fp(p,o*(i-j+1)))%m;
				dp[i][j]=(dp[i][j]+x*fp(p,o*(i-j+1))%m)%m;
			}
			for(int l=j;l<i;l++){
				for(int o=l+1;o<=i;o++){
					dp[i][j]=(dp[i][j]+dp[l][j]*fp(p,o*(i-l))%m)%m;
					dp[i][j]=(dp[i][j]+x*dp[l][j]%m*fp(p,o*(i-l))%m)%m;
				}
			}
			ans=(ans+dp[i][j])%m;
		}
	}
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T; cin>>c>>T;
	while(T--){
		
		solve();
	}
	return 0;
}
