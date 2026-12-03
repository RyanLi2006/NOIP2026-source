#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int rd()
{
	int x=0;bool f=0;char c=getchar();
	for(;!isdigit(c);f=c=='-',c=getchar());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getchar());
	return f?-x:x;
}
int a[500005],x[500005],p[500005],mx[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=rd(),t=rd();
	while(t--)
	{
		int n=rd(),q=rd(),k=0;
		for(int i=1;i<=n;i++)
			a[i]=rd(),p[i]=p[i-1]+a[i],k=max(k,a[i]);
		for(int i=1;i<=n;i++)
			mx[i]=max(mx[i-1],a[i]-p[i-1]);
		for(int i=1;i<=n;i++)
			x[i]=rd();
		while(q--)
		{
			int b=rd(),y=rd(),r=rd();
			if(y<x[1])
			{
				int xf=upper_bound(x+1,x+n+1,y+r)-x-1;
				int mxf=upper_bound(mx+1,mx+n+1,b)-mx-1;
				int f=min(xf,mxf);
				cout<<b+p[f]<<' ';
				continue;
			}
			int xi=lower_bound(x+1,x+n+1,y)-x;
			r-=x[xi]-y;int s=xi-1,e=xi;bool d=1;
			while(true)
			{
				if(r<0){cout<<b<<' ';break;}
				if((d==1&&e>n)||(d==0&&s<1)){cout<<b<<' ';break;}
				if(b<a[e]&&b<a[s]){cout<<b<<' ';break;}
				if(b>=k)
				{
					if(d==1)
					{
						int f=upper_bound(x+1,x+n+1,x[e]+r)-x-1;
						cout<<b+p[f]-p[e-1]<<' ';
					}
					else
					{
						int f=lower_bound(x+1,x+n+1,x[s]-r)-x;
						cout<<b+p[s]-p[f-1]<<' ';
					}
					break;
				}
				if(d==1)
				{
					if(b>=a[e])b+=a[e],r-=x[e+1]-x[e],e++;
					else r-=x[e]-x[s],d=0;
				}
				else
				{
					if(b>=a[s])b+=a[s],r-=x[s]-x[s-1],s--;
					else r-=x[e]-x[s],d=1;
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
