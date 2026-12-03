#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e3+10;
int C,T,n,q,u[N],v[N];
ll a[N],b[N],w,r;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)
		  scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<=n;++i)
		  scanf("%d%d",&u[i],&v[i]);
		scanf("%lld%lld",&w,&r);
		
	}
	return 0;
}
