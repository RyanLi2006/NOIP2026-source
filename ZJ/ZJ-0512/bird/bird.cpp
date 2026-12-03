#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
const int mod=1e9+7;
ll c,T;
ll n,p,a[N],cnt,sum;
ll ans[N];
void dfs(int n,int k){
	if(k==0){
		cnt=0;
		for(int i=1;i<=n;i++){
			cnt+=ans[i];
		}
		ll res=1,a=p;
		while(cnt){
			if(cnt&1) res=res*a%mod;
			a=a*a%mod;
			cnt/=2;
		}
		sum+=res;
		return;
	}
	for(int i=0;i<=n;i++){
		ans[k]=i;
		dfs(i,k-1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sum=0;
		dfs(n,n);
		printf("%lld\n",sum);
	}
	return 0;
}
