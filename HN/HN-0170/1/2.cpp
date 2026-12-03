#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[500010];
int x[500010];
int logn[500010];
int f[500010][20];
inline int read()
{
	int X=0,F=1;
	char Ch=getchar();
	while (Ch<'0'||Ch>'9')
	{
		if (Ch=='-')
		{
			F=-1;
		}
		Ch=getchar();
	}
	while (Ch>='0'&&Ch<='9')
	{
		X=X*10+Ch-'0';
		Ch=getchar();
	}
	return X*F;
}
void logm()
{
	logn[2]=1;
	for (int i=3;i<=500005;i++)
	{
		logn[i]=logn[i/2]+1;
	}
}
bool ma(int xx,int yy)
{
	return a[xx]-a[xx-1]>a[yy]-a[yy-1];
}
int getmax(int l,int r)
{
	int s=logn[r-l+1];
	if (ma(f[l][s],f[r-(1<<s)+1][s]))
	{
		return f[l][s];
	}
	else
	{
		return f[r-(1<<s)+1][s];
	}
}
bool asd(int L,int R,int b)
{
	bool l=0,r=0;
	if (L==0)
	{
		l=1;
	}
	if (L==1&&a[L]>b)
	{
		l=1;
	}
	if (L>1&&a[L]-a[L-1]>b)
	{
		l=1;
	}
	if (R==n+1)
	{
		r=1;
	}
	if (R<=n&&R>1&&a[R]-a[R-1]>b)
	{
		r=1;
	}
	if (R==1&&a[R]>b)
	{
		r=1;
	}
	if (l&&r)
	{
		return 1;
	}
	return 0;
}
int main()
{
	int C=read(),T=read();
	logm();
	while (T--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(f,0,sizeof(f));
		n=read(),q=read();
		for (int i=1;i<=n;i++)
		{
			int z=read();
			a[i]=a[i-1]+z;
			f[i][0]=i;
		}
		a[0]=0x3f3f3f3f;
		a[n+1]=0x3f3f3f3f;
		x[0]=-0x3f3f3f3f;
		x[n+1]=0x3f3f3f3f;
		for (int i=1;i<=n;i++)
		{
			x[i]=read();
		}
		for (int i=1;i<20;i++)
		{
			for (int j=1;j+(1<<i)-1<=n;j++)
			{
				if (ma(f[j][i-1],f[j+(1<<(i-1))][i-1]))
				{
					f[j][i]=f[j][i-1];
				}
				else
				{
					f[j][i]=f[j+(1<<(i-1))][i-1];
				}
			}
		}
		while (q--)
		{
			long long b=read(),y=read(),r=read();
			int u=1;
			int L=1,R=n;
			while (L<R)
			{
				int mid=(L+R)>>1;
				if (x[mid]<y)
				{
					L=mid+1;
				}
				else
				{
					R=mid;
				}
			}
			L--;
			if (x[R]<y)
			{
				cout<<b<<" ";
				break;
			}
			while (r>0)
			{
				if (asd(L,R,b))
				{
					break;
				}
				if (u)
				{
					if (R==n+1)
					{
						break;
					}
					int t=n;
					int pos=getmax(R,t);
					while (pos!=R&&a[pos]-a[pos-1]>b)
					{
						t=pos-1;
						pos=getmax(R,t);
					}
					if (pos==R)
					{
						if (b>=a[pos]-a[pos-1])
						{
							if (x[t]-y<=r)
							{
								r-=x[t]-y;
								b+=a[t]-a[R-1];
								R=t+1;
								u=0;
							}
							else
							{
								while (x[R]-y<=r)
								{
									r-=x[R]-y;
									b+=a[R]-a[R-1];
									y=x[R];
									R++;
								}
							}
						}
						else
						{
							r-=x[R]-y;
							u=0;
							y=x[R];
						}
					}
					else
					{
						if (x[t]-y<=r)
						{
							r-=x[t]-y;
							b+=a[t]-a[R-1];
							R=t+1;
						}
						else
						{
							while (x[R]-y<=r)
							{
								r-=x[R]-y;
								b+=a[R]-a[R-1];
								y=x[R];
								R++;
							}
						}
					}
				}
				else
				{
					if (L==0)
					{
						break;
					}
					int t=1;
					int pos=getmax(t,L);
					while (pos!=L&&a[pos]-a[pos-1]>b)
					{
						t=pos+1;
						pos=getmax(t,L);
					}
					if (pos==L)
					{
						if (b>=a[pos]-a[pos-1])
						{
							if (y-x[t]<=r)
							{
								r-=y-x[t];
								b+=a[L]-a[t-1];
								L=t-1;
								u=1;
							}
							else
							{
								while (y-x[L]<=r)
								{
									r-=y-x[L];
									b+=a[L]-a[t-1];
									y=x[L];
									L--;
								}
							}
						}
						else
						{
							r-=y-x[L];
							u=1;
							y=x[L];
						}
					}
					else
					{
						if (y-x[t]<=r)
						{
							r-=y-x[t];
							b+=a[L]-a[t-1];
							L=t-1;
						}
						else
						{
							while (y-x[L]<=r)
							{
								r-=y-x[L];
								b+=a[L]-a[L-1];
								y=x[L];
								L--;
							}
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
