#include<bits/stdc++.h>
using namespace std;

inline long long read();

const int N=5e5+10;

int csd,T;
int n,q;
int a[N],x[N];
long long s[N];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	csd=read();T=read();
	while(T--)
	{
		n=read();q=read();
		bool checkB=true;
		for(int i=1;i<=n;++i)
		{
			a[i]=read();
			s[i]=s[i-1]+a[i];
			if(a[i]>30)
			{
				checkB=false;
			}
		}
		for(int i=1;i<=n;++i)
		{
			x[i]=read();
		}
		x[0]=-1000000001;
		if(checkB)
		{
			while(q--)
			{
				long long b=read(),y=read(),t=read();
				int l=0,r=n;
				while(l<r)
				{
					int mid=l+r+1>>1;
					if(x[mid]<y)
					{
						l=mid;
					}
					else
					{
						r=mid-1; 
					}
				}
				if(l!=n)
				{
					r=l+1;
				}
				else
				{
					printf("%lld",b);
					if(q!=0)
					{
						printf(" ");
					}
					continue;
				}
				if(b>=30)
				{
					int L=r,R=n;
					while(L<R)
					{
						int mid=L+R+1>>1;
						if(t-(x[mid]-y)>=0)
						{
							L=mid;
						}
						else
						{
							R=mid-1;
						}
					}
					if(t-(x[L]-y)>=0)
					{
						b+=s[L]-s[r-1];
					}
					printf("%lld",b);
					if(q!=0)
					{
						printf(" ");
					}
					continue;
				}
				while(1)
				{
					while(t>=0&&r<=n)
					{
						t-=(x[r]-y);
						y=x[r];
						if(t<0)
						{
							break;
						}
						if(b<a[r])
						{
							break;
						}
						b+=a[r];
						r++;
						if(b>=30&&r<=n)
						{
							t-=(x[r]-y);
							y=x[r];
							int L=r,R=n;
							while(L<R)
							{
								int mid=L+R+1>>1;
								if(t-(x[mid]-y)>=0)
								{
									L=mid;
								}
								else
								{
									R=mid-1;
								}
							}
							if(t-(x[L]-y)>=0)
							{
								b+=s[L]-s[r-1];
							}
							r=n+1;
							break;
						}
					}
					if(r>n||t<=0)
					{
						break;
					}
					if(b>=30)
					{
						t-=(y-x[l]);
						y=x[l];
						int L=1,R=l;
						while(L<R)
						{
							int mid=L+R>>1;
							if(t-(y-x[mid])>=0)
							{
								R=mid;
							}
							else
							{
								L=mid+1;
							}
						}
						if(t-(y-x[L])>=0)
						{
							b+=s[l]-s[L-1];
						}
						break;
					}
					while(t>=0&&l>0)
					{
						t-=(y-x[l]);
						y=x[l];
						if(t<0)
						{
							break;
						}
						if(b<a[l])
						{
							break;
						}
						b+=a[l];
						l--;
						if(b>=30&&l>0)
						{
							t-=(y-x[l]);
							y=x[l];
							int L=1,R=l;
							while(L<R)
							{
								int mid=L+R>>1;
								if(t-(y-x[mid])>=0)
								{
									R=mid;
								}
								else
								{
									L=mid+1;
								}
							}
							if(t-(y-x[L])>=0)
							{
								b+=s[l]-s[L-1];
							}
							l=0;
							break;
						}
					}
					if(l<=0||t<=0||(b<a[l]&&b<a[r]))
					{
						break;
					}
					if(b>=30)
					{
						t-=(x[r]-y);
						y=x[r];
						int L=r,R=n;
						while(L<R)
						{
							int mid=L+R+1>>1;
							if(t-(x[mid]-y)>=0)
							{
								L=mid;
							}
							else
							{
								R=mid-1;
							}
						}
						if(t-(x[L]-y)>=0)
						{
							b+=s[L]-s[r-1];
						}
						break;
					}
				}
				printf("%lld",b);
				if(q!=0)
				{
					printf(" ");
				}
			}
			puts("");
			continue;
		}
		while(q--)
		{
			long long b=read(),y=read(),t=read();
			int l=-1,r=-1;
			for(int i=0;i<n;++i)
			{
				if(x[i]<y&&y<x[i+1])
				{
					l=i,r=i+1;
					break;
				}
			}
			if(l==-1&&r==-1)
			{
				printf("%lld",b);
				if(q!=0)
				{
					printf(" ");
				}
				continue;
			}
			while(1)
			{
				while(t>=0&&r<=n)
				{
					t-=(x[r]-y);
					y=x[r];
					if(t<0)
					{
						break;
					}
					if(b<a[r])
					{
						break;
					}
					b+=a[r];
					r++;
				}
				if(r>n||t<=0)
				{
					break;
				}
				while(t>=0&&l>0)
				{
					t-=(y-x[l]);
					y=x[l];
					if(t<0)
					{
						break;
					}
					if(b<a[l])
					{
						break;
					}
					b+=a[l];
					l--;
				}
				if(l<=0||t<=0||(b<a[l]&&b<a[r]))
				{
					break;
				}
			}
			printf("%lld",b);
			if(q!=0)
			{
				printf(" ");
			}
		}
		puts("");
	}
	return 0;
}

inline long long read()
{
	long long x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(isdigit(c))
	{
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}

