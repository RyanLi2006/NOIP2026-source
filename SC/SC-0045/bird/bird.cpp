#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
using namespace std;
ll dp[17][75536][17];
ll a[17];
ll n,p;
ll pw[500];
ll mxbit[75536];
ll sel[17];
ll b[17];
bool chk(){
	for(ll i=0;i<(1ll<<n);i++){
		for(ll j=0;j<n;j++){
			if(i&(1ll<<j)){
				sel[j+1]=1;
			}
			else sel[j+1]=0;
		}
		bool err=0;
		for(ll j=1;j<=n;j++){ 
			if(sel[j]&&(a[j]!=b[j])) err=1;	
			if(b[j]==0&&!sel[j]) err=1;			
		}
		if(err) continue;
		for(ll j=1;j<=n;j++){
			for(ll k=j+1;k<=n;k++){
				if((!sel[j])&&(!sel[k])&&b[j]>=k&&b[k]<=j){
					err=1;
					break;
				}
				if(sel[j]&&(!sel[k])&&b[k]<=j) {
				err=1;break;}
				if(sel[k]&&(!sel[j])&&b[j]>=k) {
				err=1;break;}
			}
		}
		if(!err) return 1;
	}
	return 0;
}
ll calc(){
	ll sum=0;
	for(ll i=1;i<=n;i++){
		sum+=b[i];
	}
	ll ret=1;
	for(ll i=1;i<=sum;i++){
		ret*=p;
		ret%=mod;
	}
	return ret;
}
ll ans=0;
void dfs(ll dep){
	if(dep==n+1){
		if(chk()) {
		ans+=calc();
		}ans%=mod;
		return;
	}
	for(ll i=0;i<=n;i++){
		b[dep]=i;
		dfs(dep+1);
	}
}
void input(){
	cin>>n>>p;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	} 
	pw[0]=1;
	for(ll i=1;i<=n*n;i++){
		pw[i]=pw[i-1]*p%mod;
	}
	for(ll i=0;i<(1ll<<n);i++){
		mxbit[i]=0;
		for(ll j=0;j<n;j++){
			if(i&(1ll<<j)){
				mxbit[i]=j+1;
			}
		}
	}
}
void work(){
	memset(dp,0,sizeof(dp));
	dp[0][0][0]=1;
	for(ll i=0;i<n;i++){
		for(ll j=0;j<(1ll<<i);j++){
			for(ll k=0;k<=i;k++){
				if(dp[i][j][k]==0) continue;
				//cout<<i<<" "<<j<<" "<<k<<" "<<dp[i][j][k]<<"\n";
				for(ll r=0;r<=i+1;r++){
					if(r<=mxbit[j]||r<=k){
						if(r!=a[i+1]) continue;
						bool err=0;
						ll mul=1;
						for(ll s=0;s<=i;s++){
							if(!(j&(1ll<<s))) continue;
							if(a[s+1]<=i){
								err=1;
								break;
							}
							else{
								mul*=pw[a[s+1]];
								mul%=mod;
							}
						}
						mul*=pw[r];
						mul%=mod;
						if(err) continue;
						dp[i+1][0][i+1]+=dp[i][j][k]*mul%mod;
						dp[i+1][0][i+1]%=mod;
					}
					else{
						for(ll s=j;s;s=(s-1)&j){
							ll mul=1;
							mul=pw[(i+1)*__builtin_popcount(s)];
							mul*=pw[r];
							mul%=mod;
							dp[i+1][j^s][k]+=dp[i][j][k]*mul%mod;
							dp[i+1][j^s][k]%=mod;
						}
						ll s=0;
						ll mul=1;
						mul=pw[(i+1)*__builtin_popcount(s)];
						mul*=pw[r];
						mul%=mod;
						dp[i+1][j^s][k]+=dp[i][j][k]*mul%mod;
						dp[i+1][j^s][k]%=mod;
					}
				}
				for(ll s=j;s;s=(s-1)&j){
					ll mul=1;
					mul=pw[(i+1)*__builtin_popcount(s)];
					dp[i+1][(j^s)+(1ll<<i)][k]+=dp[i][j][k]*mul%mod;
					dp[i+1][(j^s)+(1ll<<i)][k]%=mod;
				}
				ll s=0;
				ll mul=1;
				for(ll r=0;r<=i;r++){
					mul=pw[(i+1)*__builtin_popcount(s)];
				}
				dp[i+1][(j^s)+(1ll<<i)][k]+=dp[i][j][k]*mul%mod;
				dp[i+1][(j^s)+(1ll<<i)][k]%=mod;
			}
		}
	}
	ll ans=0;
	//for(ll i=1;i<=n;i++){
		for(ll j=0;j<=n;j++){
			ans+=dp[n][0][j];
			//cout<<n<<" "<<0<<" "<<j<<" "<<dp[n][0][j]<<"\n";
			ans%=mod;
		}
	//}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		input();
		if(c<=2){
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}
		else work();
	}
}