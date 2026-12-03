#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5010,M=1e4+10,mod=1e9+7;
ll n,p,dp[N][N],a[N],e[M],ne[M],h[N],idx=0,s[N],f[N];
ll qmi(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		dp[0][0]=f[0]=1;
		s[0]=0;
		for(ll i=1;i<=n;i++){
			s[i]=s[i-1]+qmi(p,i);
			cin>>a[i];
		}
		for(ll i=1;i<=n;i++){
			for(ll j=0;j<i;j++){
				dp[i][j]=0;
				if(j!=0){
					for(ll k=0;k<j;k++) dp[i][j]=(dp[i][j]-dp[j][k]*(s[i-1]-s[k]+mod)%mod*qmi(p,j)*f[i-j-1]%mod)%mod;
					if(j==1){
//						dp[j][k]*(i-k-1)%mod*qmi(p,(s[i-1]-s[k]+mod+j)%mod)%mod*f[i-j-1]
					}
				}else{
					dp[i][0]=-1*f[i-1]; 
				}
//					cout<<dp[i][j]<<" ";
			}
			for(ll j=1;j<=i;j++){
				for(ll k=0;k<j;k++){
					f[i]=(f[i]-dp[j][k]*(s[i]-s[k]+mod)%mod*qmi(p,k)*f[max(0ll,i-j-1)]%mod)%mod;
				}
			}
//			cout<<f[i]<<"\n"; 
		}
		cout<<(f[n]%mod+mod)%mod<<"\n";
	}
}
//0 1 2 2 1 2 
//哭泣了，怎么会做但是写不出来啊，不写代码的报应到了，这道题要被切穿了。  
 
