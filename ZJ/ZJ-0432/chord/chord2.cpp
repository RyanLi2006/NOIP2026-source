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
		ll ans=1e18,n=(b+d-1ll)/d*d;
		for(ll i=(c>=16&&c<=18)?n:b;i<=n;++i)
			ans=min(ans,i*(a+i-b)/__gcd(i,(ll)d));
		printf("%lld\n",ans);
	}
	return 0;
}
