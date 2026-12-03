#include <bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,t,n,p,a[5005],b[5005],ans;
long long qp(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
void dfs(long long x){
	if(x>n)return;
	for (int i=1;i<=x;i++){
		for (int j=x;j<=n;j++){
			long long sum=0;
			for (int k=1;k<=n;k++)b[k]=a[k];
			for (int k=i;k<=j;k++){
				b[k]=x;
			}
			for (int k=1;k<=n;k++){
				//cout << b[k] << " ";
				sum+=b[k];
			}
			//cout << endl;
			ans+=qp(p,sum);
		}
	}
	dfs(x+1);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&p);
		long long sum=0;
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum+=a[i];
		}
		ans+=qp(p,sum);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
