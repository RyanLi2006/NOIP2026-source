#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,t,n,q;
ll b,y,r,a[N],x[N],tmp[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) tmp[i]=a[i];
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			bool tp=1;
			for(int i=1;i<=n;i++) a[i]=tmp[i];
			int p=upper_bound(x+1,x+n+1,y)-x-1;
			while(r)
			{
				if(tp==1)
				{
					p++;
					if(p>n) break;
					ll dis=x[p]-y;
					if(dis>r) break;
					r-=dis;
					y=x[p];
					if(b>=a[p])
					{
						b+=a[p];
						a[p]=0;
					}else
					{
						tp=0;
					}
				}else
				{
					p--;
					if(p==0) break;
					ll dis=y-x[p];
					if(dis>r) break;
					r-=dis;
					y=x[p];
					if(b>=a[p])
					{
						b+=a[p];
						a[p]=0;
					}else
					{
						tp=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
