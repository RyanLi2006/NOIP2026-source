#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5050,MOD=1000000007;
int c,t,n,p,a[N],ans;
int qmi(int a,int k){
	int res=1;
	while(k){
		if(k%2) res=res*a%MOD;
		a=a*a%MOD;
		k/=2;
	}
	return res;
}
void dfs(int dep,int sum){
	if(dep>n){
		ans=(ans+qmi(p,sum))%MOD;
		return;
	}
	if(!a[dep]) dfs(dep+1,sum);
	for(int i=1;i<=n;i++) dfs(dep+1,sum+i);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		ans=0;
		dfs(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}
