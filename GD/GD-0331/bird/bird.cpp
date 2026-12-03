#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const int mod=1e9+7;
ll C,T,n,q,dp[N][N],s[N],p,a[N];
ll ksm(ll a,ll b){
	ll res=1;
	while(b!=0){
		if((b%2)==1){
			res*=a;
			res%=mod;
		}
		a*=a;
		a%=mod;
		b/=2;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
while(T--){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			dp[i][j]=0;
		}
		s[i]=0;
	}
	s[0]=1;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=j;k<=i;k++){
				dp[i][k]+=(s[j-1]-dp[j-1][k])*ksm(p,(i-j+1)*k);
				dp[i][k]%=mod;
			}
		}
		if(a[i]>i)dp[i][a[i]]+=s[i-1];
		dp[i][a[i]]%=mod;
		for(int j=1;j<=n;j++){
			s[i]+=dp[i][j];
			s[i]%=mod;
		}
	}
	cout<<s[n]<<"\n";
}
} 
