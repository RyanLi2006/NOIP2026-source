#include<iostream>
using namespace std;
int op,t,n,p,mod=1e9+7,muls[5010],a[5010],sum;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> op >> t;
	while(t--){
		scanf("%d%d",&n,&p);
		muls[0]=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			muls[i]=1ll*muls[i-1]*p%mod;
			sum=(sum+muls[i])%mod;
		}
		long long ans1=1,ans2=1;
		for(int i=1;i<=n;i++){
			ans1*=(sum-muls[i]);
			ans1%=mod;
			ans2*=sum;
			ans2%=mod;
		}
		printf("%lld\n",(ans2-ans1+mod)%mod);
	}
	return 0;
}