#include<bits/stdc++.h>
using namespace std;
const long long inf=10000000000000000;
long long c,T,n,q,a[1000009],b[1000009],tree[5000009],s[1000009],q1,q2,q3,q4,i1,cnt,L,R;
long long mmax(long long x,long long y)
{
	if(x>y)return x;
	return y;
}
long long tabs(long long x)
{
	if(x<0)return -x;
	return x;
}
void build(long long x,long long y,long long z)
{
	if(x==y)
	{
		tree[z]=a[x];
		return;
	}
	long long mid=(x+y)/2;
	build(x,mid,z*2);
	build(mid+1,y,z*2+1);
	tree[z]=mmax(tree[z*2],tree[z*2+1]);
}
long long findl(long long x)
{
	long long l=1,mid,r=n;
	while(1)
	{
		mid=(l+r)/2;
		if(b[mid]<x)
		{
			l=mid+1;
		}
		else if(b[mid-1]<x)
		{
			return mid;
		}
		else
		{
			r=mid-1;
		}
	}
}
long long findr(long long x)
{
	long long l=1,mid,r=n;
	while(1)
	{
		mid=(l+r)/2;
		if(b[mid]>x)
		{
			r=mid-1;
		}
		else if(b[mid+1]>x)
		{
			return mid;
		}
		else
		{
			l=mid+1;
		}
	}
}
long long queryl(long long x,long long y,long long z,long long w,long long o)
{
	if(x==y)
	{
		if(tree[w]>o)return x;
		return -1;
	}
	long long mid=(x+y)/2,res=-1;
	if(z<=mid)
	{
		return queryl(x,mid,z,w*2,o);
	}
	else
	{
		if(z==y)
		{
			if(tree[w*2+1]>o)return queryl(mid+1,y,z,w*2+1,o);
			else return queryl(x,mid,mid,w*2,o);
		}
		else
		{
			res=queryl(mid+1,y,z,w*2+1,o);
			if(res==-1)
			{
				return queryl(x,mid,mid,w*2,o);
			}
			else
			{
				return res;
			}
		}
	}
}
long long queryr(long long x,long long y,long long z,long long w,long long o)
{
	if(x==y)
	{
		if(tree[w]>o)return x;
		return -1;
	}
	long long mid=(x+y)/2,res=-1;
	if(z>=mid+1)
	{
		return queryr(mid+1,y,z,w*2+1,o);
	}
	else
	{
		if(z==x)
		{
			if(tree[w*2]>o)return queryr(x,mid,z,w*2,o);
			else return queryr(mid+1,y,mid+1,w*2+1,o);
		}
		else
		{
			res=queryr(x,mid,z,w*2,o);
			if(res==-1)
			{
				return queryr(mid+1,y,mid+1,w*2+1,o);
			}
			else
			{
				return res;
			}
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	for(int t=1;t<=T;++t)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i)
		{
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		a[0]=inf;
		a[n+1]=inf;
		b[0]=-inf;
		b[n+1]=inf;
		build(0,n+1,1);
		for(int i=1;i<=n;++i)
		{
			scanf("%lld",&b[i]);
		}
		for(int i=1;i<=q;++i)
		{
			scanf("%lld%lld%lld",&q1,&q2,&q3);
			if(q2>b[n])
			{
				L=n+1;
			}
			else
			{
				L=findl(q2);	
			}
			R=L-1;
			q3-=tabs(q2-b[L]);
			if(q3>=0)
			{
				q2=L;
				q4=1;
				cnt=0;
				while(cnt<=2)
				{
					if(q4==1)
					{
						i1=queryr(0,n+1,R+1,1,q1);
						if(q3<tabs(b[q2]-b[i1]))
						{
							q1+=mmax(0,s[findr(b[q2]+q3)]-s[R]);
							break;
						}
						q3-=tabs(b[q2]-b[i1]);
						q1+=s[i1-1]-s[R];
						if(i1!=R+1)cnt=0;
						q2=i1;
						if(q1<a[i1])
						{
							R=i1-1;
							q4=0;
							++cnt;
						}
						else
						{
							R=i1;
							cnt=0;
							q1+=a[i1];
						}
					}
					else
					{
					
						i1=queryl(0,n+1,L-1,1,q1);
						if(q3<tabs(b[q2]-b[i1]))
						{
							q1+=mmax(0,s[L-1]-s[findl(b[q2]-q3)-1]);
							break;
						}
						q3-=tabs(b[q2]-b[i1]);
						q1+=s[L-1]-s[i1];
						if(i1!=L-1)cnt=0;
						q2=i1;
						if(q1<a[i1])
						{
							L=i1+1;
							q4=1;
							++cnt;
						}
						else
						{
							L=i1;
							cnt=0;
							q1+=a[i1];
						}
					}
				}
			}
			printf("%lld ",q1);
		}
		printf("\n");
	}
	return 0;
}
