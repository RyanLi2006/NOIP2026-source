#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
const ll N=5002,MOD=1000000007;
ll tp,T,n,p,a[N];
inline ll mo(ll x){return x-x/MOD*MOD;}
inline ll fpow(ll a,ll b){ll ret=1;for(;b;b>>=1){if(b&1)ret=mo(ret*a);a=mo(a*a);}return ret;}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&tp,&T);
	for(;T--;){
		scanf("%lld%lld",&n,&p);
		bool flag_A=1,flag_B=1;
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
			if(a[i]!=i)
				flag_A=0;
			if(a[i]!=0)
				flag_B=0;
		}
		ll sum=0;
		for(int i=1;i<=n;++i)
			sum+=a[i];
		sum=mo(sum);
		printf("%lld\n",fpow(p,sum));
		
	}
	return 0;
}
