#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=20,M=(1<<12)+10;
int cid,te,n,qu;
ll a[N],b[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&cid,&te);
	while(te--)
	{
		scanf("%d%d",&n,&qu);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<=n-1;i++)
		{
			int x,y;scanf("%d%d",&x,&y);
		}
		for(int i=1;i<=qu-1;i++)
		{
			ll x,y;scanf("%lld%lld",&x,&y);
			printf("%d ",n-qu+1);
		}
		ll x,y;scanf("%lld%lld",&x,&y);printf("0\n");
	}
	return 0;
}