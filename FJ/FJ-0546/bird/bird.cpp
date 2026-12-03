#include <bits/stdc++.h>
using namespace std;
const int N=5005,NN=25000005,mod=1000000007;
int n,p,a[N],pre[N];
long long pw[NN];
long long dfs(int x){
	if(x==n)return 1;
	long long ans=1;
	for(int i=x+1;i<=n;i++){
		long long d=0;
		for(int j=x+1;j<=i;j++){
			(d+=pw[j*(i-x)])%=mod;
		}
		(ans+=d*dfs(i))%=mod;
	}
	return ans;
}
void solve(){
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	cout<<dfs(0)<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>T>>T;
	while(T--)solve();
}
