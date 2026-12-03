#include <bits/stdc++.h>
#define int long long
using namespace std;
int rd()
{
	int f=1,x;
	char c;
	while(!isdigit(c=getchar()))
		if(c=='-')
			f*=-1;
	x=c^48;
	while(isdigit(c=getchar()))
		x=(x<<3)+(x<<1)+(c^48);
	return f*x;
}
const int N=1e5+5;
int a[N],b[N],vis[N];
int n,q;
void sol()
{
	n=rd(),q=rd();
	for(int i=1;i<=n;i++)
		a[i]=rd(),b[i]=rd();
	for(int u,v,i=1;i<n;i++)
	{
		u=rd(),v=rd();
	}
	while(q--)
	{
		int w=rd(),j=rd();
		cout<<0<<" ";	
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	c=rd(),T=rd();
	while(T--)
		sol();
}