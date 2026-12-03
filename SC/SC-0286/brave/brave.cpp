#include<bits/stdc++.h>
using namespace std;
#define int long long
inline void read(int &x)
{
	int q=1;
	char c;
	c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
		{
			q=-1;
		}
		c=getchar();
	}
	x=0;
	while(isdigit(c))
	{
		x=x*10+c-'0';
		c=getchar();
	}
	x=x*q;
}
inline void write(int x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>=10)
	{
		write(x/10);
	}
	putchar('0'+x%10);
	return;
}
const int N=5e5+5;
int a[N],x[N],sum[N],bsum[N],nx[N];
int qz[N],hz[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	read(c),read(t);
	if(c<=9)
	{
		while(t--)
		{
			int n,q;
			read(n),read(q);
			for(int i=1;i<=n;i++)
			{
				read(a[i]);
			}
			for(int i=1;i<=n;i++)
			{
				read(x[i]);
			}
			for(int i=1;i<=q;i++)
			{
				int s,now,ti;
				read(s),read(now),read(ti);
				int p=lower_bound(x+1,x+n+1,now)-x;
				if(x[p]-now>ti||p>n)
				{
					write(s);
					putchar(' ');
					continue;
				}
				ti-=(x[p]-now);
				int step=1;
				int no=p;
				int lr=p-1,ll=p-1;
				while(1)
				{
					if(ti<0)
					{
						break;
					}
					if(step)
					{
						if(s>=a[no])
						{
							s+=a[no];
							if(no==n)
							{
								break;
							}
							if(ti<x[no+1]-x[no])
							{
								break;
							}
							else
							{
								ti-=(x[no+1]-x[no]);
								no++;
								continue;
							}
						}
						else
						{
							if(no==lr)
							{
								break;
							}
							lr=no;
							step=0;
							no=ll;
							continue;
						}
					}
					else
					{
						if(s>=a[no])
						{
							s+=a[no];
							if(no==1)
							{	
								break;
							}
							if(ti<x[no]-x[no-1])
							{
								break;
							}
							else
							{
								ti-=(x[no]-x[no-1]);
								no--;
								continue;
							}
						}
						else
						{
							if(no==ll)
							{
								break;
							}
							ll=no;
							step=1;
							no=lr;
							continue;
						}
					}
				}
				write(s);
				putchar(' ');
			}
			putchar('\n');
		}
	}
	else while(t--)
	{
		int n,q;
		read(n),read(q);
		sum[0]=0;
		qz[0]=0;
		for(int i=1;i<=n;i++)
		{
			read(a[i]);
			sum[i]=sum[i-1]+a[i];
			qz[i]=max(qz[i],a[i]-sum[i-1]);
		}
		bsum[n+1]=0;
		hz[0]=0;
		for(int i=1;i>=n;i++)
		{
			int now=n-i+1;
			bsum[now]=bsum[now+1]+a[now];
			hz[i]=max(hz[i],a[now]-bsum[now+1]);
		}
		for(int i=1;i<=n;i++)
		{
			read(x[i]);
			nx[n+i-1]=x[i];
		}
		for(int i=1;i<=n;i++)
		{
			cout<<qz[i]<<" ";
		}
		cout<<"\n";
		for(int i=1;i<=q;i++)
		{
			int s,now,ti;
			read(s),read(now),read(ti);
			int p=lower_bound(x+1,x+n+1,now)-x;
			s-=sum[p-1];
			int u=upper_bound(qz+1,qz+n+1,s)-qz;
			int ll=p-1,lr=u;
			if(u>n)
			{
				if(ti>=x[n]-now)
				{
					write(s+sum[n]);
					putchar(' ');
				}
				else
				{
					int tt=lower_bound(x+1,x+n+1,ti+now)-x;
					if(ti>=x[tt]-now)
					{
						write(s+sum[tt]);
						putchar(' ');
					}
					else
					{
						write(s+sum[tt-1]);
						putchar(' ');
					}
				}
				continue;
			}
			if(ti<x[u]-now)
			{
				int tt=lower_bound(x+1,x+n+1,ti+now)-x;
				if(ti>=x[tt]-now)
				{
					write(s+sum[tt]);
					putchar(' ');
				}
				else
				{
					write(s+sum[tt-1]);
					putchar(' ');
				}
				continue;
			}
			int step=0;
			int st=s;
			s+=sum[u-1];
			ti-=(x[u]-now);
			while(1)
			{
				cout<<ll<<" "<<lr<<endl;
				if(ll<=0||lr>=n+1)
				{
					break;
				}
				if(ti<=0)
				{
					break;
				}
				if(step)
				{
					int op=upper_bound(qz+p,qz+n+1,st-sum[ll])-qz;
					if(op==lr)
					{
						break;
					}
					if(op>n)
					{
						if(ti>=x[n]-x[ll])
						{
							lr=n+1;
							break;
						}
						else
						{
							int tt=lower_bound(x+1,x+n+1,ti+x[ll])-x;
							if(ti>=x[tt]-x[ll])
							{
								lr=tt+1;
								break;
							}
							else
							{
								lr=tt;
								break;
							}
						}
					}
					if(ti<x[op]-x[ll])
					{
						int tt=lower_bound(x+1,x+n+1,ti+x[ll])-x;
						if(ti>=x[tt]-x[ll])
						{
							lr=tt+1;
							break;
						}
						else
						{
							lr=tt;
							break;
						}
					}
					ti-=(x[op]-x[ll]);
					lr=op;
					step=0;
				}
				else
				{
					int opn=upper_bound(hz+1,hz+n+1,st-bsum[lr])-hz;
					int npt=n-opn+1;
					if(npt==ll)
					{
						break;
					}
					if(npt==1&&hz[opn]<=st-bsum[lr])
					{
						if(ti>=x[lr]-x[npt])
						{
							ll=0;
							break;
						}
					}
					if(ti<x[lr]-x[npt])
					{
						int tt=lower_bound(x+1,x+n+1,x[lr]-ti)-x;
						ll=tt-1;
						break;
					}
					ti-=(x[lr]-x[npt]);
					ll=npt;
					step=1;
				}
			}
			write(sum[lr-1]-sum[ll]+st);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}