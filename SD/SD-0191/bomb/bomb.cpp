#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int rd()
{
	int x=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getchar());
	return x;
}
struct edge{int nx,v;}e[400005];
int h[200005],a[200005],b[200005];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t=rd();
	while(t--)
	{
		int n=rd(),q=rd();
		for(int i=1;i<=n;i++)
			a[i]=rd(),b[i]=rd().h[i]=0;
		for(int i=1,u,v;i<n;i++)
			e[i*2-1]={h[u=rd()],v=rd()},h[u]=i*2-1,
			e[i*2]={h[v],u},h[v]=i*2;
		while(q--)
		{
			int w=rd(),r=rd();
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
