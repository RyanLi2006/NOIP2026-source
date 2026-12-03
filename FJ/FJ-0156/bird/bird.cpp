#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long ans;
int fastpow(int a,int b){
	int re=1;
	while(b){
		if(b&1)re=1ll*re*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return re;
}
int c,T;
int n,p;
int a[5020];
int dp[5020][5020];
int pre[5020],suf[5020];
void test(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=n;i>0;i--){
		suf[i]=suf[i+1]+a[i];
	}
	memset(dp,0,sizeof(dp));
	ans+=fastpow(p,pre[n]);
	ans%=mod;
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			ans+=dp[i][j];
		}
	}
	cout<<0<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)test();
}
