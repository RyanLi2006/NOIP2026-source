#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int sid,T;
ll f(ll a,ll b,ll k){
	ll v=(a+k-1)/k*k-a;
	return (a+v)*(b+v)/k;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&sid,&T);
	while(T--){
		ll a,b,c;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		c=abs(a-b);
		ll ans=4e18;
		for(int i=1;i<=c/i;++i)
			if(c%i==0){
				ans=min(ans,f(a,b,i));
				if(i!=c/i)ans=min(ans,f(a,b,c/i));
			}
		printf("%lld\n",ans);
	}
	return 0;
} 

/*
0 3
1000000000 1
398999 1198999
900000001 999999991

hui ying ma ?
*/
