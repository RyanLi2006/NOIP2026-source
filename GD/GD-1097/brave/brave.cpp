#include<bits/stdc++.h>
using namespace std;
struct node
{
	long long sum,to_r;
}tr[2000005];
long long read()
{
	long long x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
long long typ,T,n,q,a[500005],pos[500005];
node pushup(node d1,node d2)
{
	return {d1.sum+d2.sum,max(d1.to_r,d2.to_r-d1.sum)};
}
void build(int l,int r,int d)
{
	if(l==r)
	{
		tr[d].sum=tr[d].to_r=a[l];
		return;
	}
	int mid=l+((r-l)>>1);
	build(l,mid,d<<1);
	build(mid+1,r,d<<1|1);
	tr[d]=pushup(tr[d<<1],tr[d<<1|1]);
}
node query(int l,int r,int s,int t,int d)
{
	if(t<s)
		return {0,0};
	if(s<=l&&r<=t)
		return tr[d];
	int mid=l+((r-l)>>1);
	node sum={0,0};
	if(s<=mid)
		sum=pushup(sum,query(l,mid,s,t,d<<1));
	if(mid<t)
		sum=pushup(sum,query(mid+1,r,s,t,d<<1|1));
	return sum;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&typ,&T);
	while(T--)
	{
		n=read();
		q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			pos[i]=read();
		pos[n+1]=1e18;
		pos[0]=-1e18;
		if(typ>=15&&typ<=17)
		{
			build(1,n,1);
			while(q--)
			{
				long long b,y,len;
				b=read();
				y=read();
				len=read();
				int l=1,r=n,pur;
				while(l<=r)
				{
					int mid=l+((r-l)>>1);
					if(query(1,n,1,mid,1).to_r<=b)
						l=mid+1;
					else
						r=mid-1;
				}
				pur=l-1;
				l=1;
				r=pur;
				while(l<=r)
				{
					int mid=l+((r-l)>>1);
					if(pos[mid]-y<=len)
						l=mid+1;
					else
						r=mid-1;
				}
				printf("%lld",query(1,n,1,l-1,1).sum+b);
				if(q)
					printf(" ");
			}
		}
		else
		{
			while(q--)
			{
				long long b,y,len,l,r,d=1;
				b=read();
				y=read();
				len=read();
				r=lower_bound(pos+1,pos+1+n,y)-pos;
				l=r-1;
				while(1)
				{
					if(a[l]>b&&a[r]>b)
						break;
					if(d)
					{
						if(pos[r]-y>len||r==n+1)
							break;
						len-=pos[r]-y;
						y=pos[r];
						if(b>=a[r])
						{
							b+=a[r];
							r++;
						}
						else
							d=0;
					}
					else
					{
						if(y-pos[l]>len||l==0)
							break;
						len-=y-pos[l];
						y=pos[l];
						if(b>=a[l])
						{
							b+=a[l];
							l--;
						}
						else
							d=1;
					}
				}
				printf("%lld",b);
				if(q)
					printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}
