#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
int c,t;
int suma[N],a[N],x[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			suma[i]=suma[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			x[i]=read();
		}
		while(q--)
		{
			int b=read(),y=read(),r=read();
			int l=lower_bound(x+1,x+n+1,y)-x;
			if(x[l]-y>r||x[n]<y) 
			{
				cout<<b<<" ";
				continue;
			}
			int last1=0,last2=0;
			r-=(x[l]-y);
			bool flag=0;
			int id=l;
			if(a[l]>b) flag=1,last1=l;
			else b+=a[l];
			while(r)
			{
				if(id==n&&flag==0)break;
				if(id==1&&flag==1)break;
				if(flag==0)
				{
					int op1=r;
					if(last1) 
					{
						if(x[last1]-x[id]<=r) 
						{
							r-=(x[last1]-x[id]);
							id=last1;
							if(b>=a[last1])b+=a[last1];
							else break;
						}
						else break;
					}
					bool f=0;
					for(int i=id+1;i<=n;i++)
					{
						if(x[i]-x[i-1]>r) 
						{
							f=1;
							break;
						}
						r-=(x[i]-x[i-1]);
						if(b>=a[i])b+=a[i],id=i;
						else 
						{
							flag=1;
							last1=i;
							id=i;
							break;
						}
					}
					if(f) break;	
				}
				if(flag==1)
				{
					if(last2)
					{
						if(x[id]-x[last2]<=r) 
						{
							r-=(x[id]-x[last2]);
							id=last2;
							if(b>=a[last2]) b+=a[last2]; 
							else break;
						}
						else break;
					}
					bool f=0;
					for(int i=id-1;i>=1;i--)
					{
						if(x[i+1]-x[i]>r) 
						{
							f=1;
							break;
						}
						r-=(x[i+1]-x[i]);
						if(b>=a[i]) b+=a[i],id=i;
						else 
						{
							flag=0;
							last2=i;
							id=i;
							break;
						}
					}
					if(f) break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

