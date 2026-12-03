#include<bits/stdc++.h>
using namespace std;
long long a[200100],d[200100],l[200200],f[200100];
long long erfen(int q,int p,long long b,long long t)
{
	if(q+1==p)
	return q;
	int mid=(q+p)/2;
	if(t<d[mid]||b<l[mid])
	return erfen(q,mid,b,t);
	return erfen(mid,p,b,t);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T,pn=0;
	scanf("%d%d",&C,&T);
	for(int z=1;z<=T;z++)
	{
		for(int i=1;i<=pn;i++)
		{
			a[i]=0;
			d[i]=0;
			l[i]=0;
			f[i]=0;
		}
		int n,q;
		scanf("%d%d",&n,&q);
		pn=n;
		for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
		scanf("%lld",&d[i]);
		if(C>=15&&C<=17)
		{
			for(int i=1;i<=n;i++)
			{
				f[i]=f[i-1]+a[i];
				l[i]=max(l[i-1],a[i]-f[i-1]);
			}
			for(int zz=1;zz<=q;zz++)
            {
			    long long b,y,t;
			    scanf("%lld%lld%lld",&b,&y,&t);
			    long long w=erfen(0,n,b,t);
			    cout<<w<<" ";
			}
			cout<<endl;
			continue;
		}
		for(int zz=1;zz<=q;zz++)
		{
			long long b,y,t,x;
			scanf("%lld%lld%lld",&b,&y,&t);
			x=n+1;
			for(int i=1;i<=n;i++)
			{
				if(d[i]>=y)
				{
					x=i;
					break;
				}
			}
			//cout<<x<<" ";
			int book=0;
			for(int i=x;i<=n;i++)
			{
				t-=d[i]-y;
				y=d[i];
				if(t<0)break;
				if(b<a[i])
				{
					book=1;
					break;
				}
				b+=a[i];
			}
			for(int i=x-1;i>=1;i--)
			{
				t-=y-d[i];
				y=d[i];
				if(t<0||book==0)break;
				//cout<<b;
				if(b<a[i])break;
				b+=a[i];
			}
		
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
