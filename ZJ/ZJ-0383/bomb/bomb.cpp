#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
const ll mod=1e9+7;
int c,T,n,q,a[N],b[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d%d",&a[i],&b[i]);
		}
		for(int i=1,u,v;i<n;i++)
		{
			scanf("%d%d",&u,&v);
		}
		sort(a+1,a+n+1);
		for(int i=1,u,v;i<=q;i++)
		{
			scanf("%d%d",&u,&v);
			printf("%d ",a[n-1]);
		}
		printf("\n");
	}
	return 0;
}
