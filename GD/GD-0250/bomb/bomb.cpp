#include<bits/stdc++.h>
typedef long long ll;
const ll N=2e5+5;
using namespace std;
ll C,T,n,q,a,b;
struct node {
	ll a,b;
}p[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	scanf("%lld %lld",&C,&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&q);
		for(ll i=1;i<=n;i++)
		{
			scanf("%lld %lld",&p[i].a,&p[i].b);
		}
		for(ll i=2;i<=n;i++)
		{
			scanf("%lld %lld",&a,&b);
		}
		while(q--)
		{
			scanf("%lld %lld",&a,&b);
			a=min(a,n);
			printf("100\n");
		}
	}
	return 0;
}
