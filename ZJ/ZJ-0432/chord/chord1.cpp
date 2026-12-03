#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int a,b;
		scanf("%d%d",&a,&b);
		if(a<b)swap(a,b);
		if(a%b==0){
			printf("%d\n",a);
			continue;
		}
		int d=a-b;
		ll ans=1e18;
		for(int i=1;i*i<=d;++i)
			if(d%i==0){
				int i2=d/i;
				ll n=(b+i-1ll)/i*i;
				ans=min(ans,n*(a+n-b)/__gcd(n,(ll)d));
				n=(b+i2-1ll)/i2*i2;
				ans=min(ans,n*(a+n-b)/__gcd(n,(ll)d));
			}
		printf("%lld\n",ans);
	}
	return 0;
}
