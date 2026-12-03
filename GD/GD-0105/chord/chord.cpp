#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL gcd(LL a,LL b) { while(b) a%=b,swap(a,b); return a; }
void solve()
{
	LL a,b;
	scanf("%lld%lld",&a,&b);
	if(a==b) return printf("%lld\n",a),void();
	if(a<b) swap(a,b);
	LL x=a-b;
	LL ans=a*b/gcd(a,b);
	for(LL d=1;d*d<=x;d++)
	{
		if(x%d) continue;
		LL p;
		p=b+(d-b%d)%d;
		ans=min(ans,(a+p-b)*p/gcd(x,p));
		p=b+(x/d-b%(x/d))%(x/d);
		ans=min(ans,(a+p-b)*p/gcd(x,p));
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	LL c,T; scanf("%lld%lld",&c,&T);
	while(T--) solve();
	return 0;
}
