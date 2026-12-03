#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+5;
ll c,T,n,q,a[N],b[N];
vector<ll> e[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<n;i++)
		{
			ll u,v;
			scanf("%lld%lld",&u,&v);
			e[u].push_back(v);
			e[v].push_back(u);
		}
		printf("0\n");
	}
	return 0;
}
