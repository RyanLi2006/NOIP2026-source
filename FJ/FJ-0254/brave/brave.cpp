#include <bits/stdc++.h>
using namespace std;
int i,a[100005],b[4000005],b2[4000005],c[100005],x[100005],h[100005];
void build(int p,int l,int r)
{
	if(l==r)
	{
		b[p]=a[i]-h[i-1];
		return;
	}
	build(p*2,l,(l+r)/2);
	build(p*2,l,(l+r)/2+1,r);
	b[p]=max(b[p*2],b[p*2]+1)
}
int find(int y)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)/2;
	}
}
void find(int y)
{
	int l=1,r=n;
	while(l<r)
	{
		if(x[i]<y) return i+1;
	}
	return l;
}
int work(int p,int s,int t,int t,int l,int r)
{
	if(l==r)
	{
		if(b[l]>y)
		return 1;
		return -1;
	}
	if(s<=l&&r<=t)
	{
		if(b[p]>y)
		{
			int ans;
			ans=work(p*2,s,t,l,(l+r)/2,y);
			if(ans==-1)
			ans=work(p*2+1,s,t,l,(l+r)/2+1,y);
			return ans;
		}
	}
	int mid=(l+r)/2,ans;
	if(mid>=s&&b[p*2]>y) ans=work(p*2,s,t,l,mid,y);
	if(ans==-1&&mid<t&&b[p*2]>y) ans=work(p*2+1,s,t,mid+1,r,y);
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin)
	freopen("brave.out","w",stdout)
	int T;
	cin>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<+n;i++)
		cin>>a[i];
		for(int i=1;i<+n;i++)
		cin>>x[i];
		for(int i=1;i<+n;i++)
		{
		h[i]=h[i-1]+a[i];
	}
	build(1,1,n);
		while(q--)
		{
			long long r,y,f,p;
			bool pd=1;
			cin>>f>>y>>r;
			p=find(y);
			if(p==1)
			{
				int u=work(1,1,n,1,n,y);
				if(u==-1)
				{
					if(r+y<=x[n])
					y+=h[find(r+y)];
					printf("%lld",y);
					continue;
				}
				else
				{
					if(y+r<=x[u-1])
					{
						y+=h[find(r+y)];
						printf("%lld",y);
						continue;
					}
					else
					{
					printf("%lld",y+h[u-1]);	
					}
				}
			}
			int l=p-1,r=p;
			for(;r>0)
			{
				
				if (pd==1)u=work(1,p,n,1,n,y-h[p-1]);
				else if(pd==-1) u=work(1,1,p-1,1,n,y-)
				if(u==-1)
				{
					y+=h[find(y+r)]-h[p-1];
					r=0;
				}
				else
				{
					if(pd*(x[u-y])>r)
					{
						y+=h[find(y+r)]-h[p-1];
						r=0;
					}
					else
					{
						r-=2*pd*(x[u]-y);
						if(pd==1)
						y+=(h[u-pd]-h[p-1]);
						else
						y+=(h[p-1]-h[u]);
					}
				}
			}
		}
		
	}
	return 0;
}
