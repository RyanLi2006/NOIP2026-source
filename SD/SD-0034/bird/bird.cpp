#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
const int N=5100,mod=1e9+7;
long long c,t,n,p,a[N],dp[N][N],op[N*N],b[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		op[0]=1;
		for(int i=1;i<=n*n;i++)op[i]=op[i-1]*p%mod;
		for(int i=1;i<=n;i++)cin>>a[i];
		long long ans=0;
		for(int i=0;i<=n*n;i++){
			ans=(ans+op[i]*(min(i*1ll,n*n-i)/2)%mod)%mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
