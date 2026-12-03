#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long op=0,kl=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			kl=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		op=op*10+c-'0';
		c=getchar();
	}
	return op*kl;
}
int cc,t,n,q;
bool op;
long long a[500006],b[500008],c[500008],sh,xy,ti,wi,l,r,ci=0;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cc=read();t=read();
	for(int jkl=1;jkl<=t;jkl++)
	{
		n=read();q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		for(int i=1;i<=n;i++)
		{
			b[0]=0;
			b[i]=read();
			c[i]=b[i]-b[i-1];
		}
		for(int i=1;i<=q;i++)
		{
			l=0;r=0;wi=0;ci=0;op=0;
			sh=read();
			xy=read();
			ti=read();
			if(xy>b[n])
			{
				cout<<sh<<' ';
				continue;
			}
			for(int i=1;i<=n;i++)
			{
				if(b[i]>xy)
				{
					wi=i-1;
					l=wi;
					break;
				}
			}
			if(wi==0)
			{
				op=1;
				l=1;
			}
			if(((a[wi]>sh||op==1)&&a[wi+1]>sh)||(op==1)&&(llabs(xy-b[1])>ti))
			{
				cout<<sh<<' ';
				continue;
			}
			while(ti>0)
			{
				int kl=sh;
				if(ci==0)
				{				
					for(int i=wi+1;i<=n;i++)
					{
						if(i==(wi+1))
						{
							ti+=xy-b[wi];
						}
						if(a[i]<=sh&&ti>=c[i])
						{
							sh+=a[i];
							ti-=c[i];
						}
						else
						{
							ci++;
							r=i;
							break;
						}
						if(i==n)
						{
							r=n;
						}
					}
					if(kl==sh)
					{
						ti-=xy-b[wi];
					}
					if(r==n)
					{
						break;
					}
				}
				else
				{
					if(ti>=b[r]-b[l])
					{
						ti-=b[r]-b[l];
					}
					else
					{
						break;
					}
					if((ci&1)==0)
					{
						for(int i=r;i<=n;i++)
						{
							if(i==r)
							{
								wi=r;
								ti+=c[i];
							}
							if(a[i]<=sh&&ti>=c[i])
							{
								sh+=a[i];
								ti-=c[i];
							}
							else
							{
								ci++;
								r=i;
								break;
							}
							if(i==n)
							{
								r=n;
							}
						}
						if(kl==sh)
						{
							ti-=c[wi];
						}
						if(r==n)
						{
							break;
						}
					}
					else
					{
						for(int i=l;i>=1;i--)
						{
							if(i==l)
							{
								wi=l;
								ti+=c[l+1];
							}
							if(a[i]<=sh&&ti>=c[i+1])
							{
								sh+=a[i];
								ti-=c[i+1];
							}
							else
							{
								ci++;
								l=i;
								break;
							}
							if(i==1)
							{
								l=1;
							}
						}
						if(kl==sh)
						{
							ti-=c[wi+1];
						}
						if(l==1)
						{
							break;
						}
					}
				}
			}
			cout<<sh<<' ';
		}
		cout<<'\n';
	}
}
