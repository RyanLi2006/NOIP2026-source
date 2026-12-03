#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int C,T;
int n,q;
struct Node
{
	ll x;ll a;
}num[N];
ll qz[N],mx[N];
bool cmp(Node x,Node y)
{
	return x.x<y.x;
}
ll ef(int l,int r,ll b,ll y,ll t)
{
	ll res=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(mx[mid]<=b&&num[mid].x-y<=t)
		{
			res=qz[mid]; l=mid+1;
		}
		else r=mid-1;
	}
	return res;
}
void slv()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
		scanf("%lld",&num[i].a);
	for(int i=1;i<=n;i++)
		scanf("%lld",&num[i].x);
	sort(num+1,num+1+n,cmp);
	if(15<=C&&C<=17)
	{
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			mx[i]=num[i].a-sum;
			if(i>1) mx[i]=max(mx[i],mx[i-1]);
			sum+=num[i].a; qz[i]=sum;
		}
		while(q--)
		{
			ll b,y,t;
			scanf("%lld%lld%lld",&b,&y,&t);
			b+=ef(1,n,b,y,t);
			printf("%lld ",b);
		}
		printf("\n");
		return; 
	}
	while(q--)
	{
		ll b,y,t;
		scanf("%lld%lld%lld",&b,&y,&t);
		int l=0,r=0;
		for(int i=1;i<=n;i++)
		{
			if(y<=num[i].x)
			{
				r=i; break;
			}
		}
		if(!r)
		{
			printf("%lld ",b); continue;
		}
		l=r-1;
		int cs=0; int fs=1;
		while(cs<3&&((fs==1&&r<=n)||(fs==-1&&l>=1)))
		{
			if(fs==1)
			{
				if(t<abs(num[r].x-y)) break;
				t-=abs(num[r].x-y); y=num[r].x;
				if(b>=num[r].a) b+=num[r].a, r++, cs=0;
				else fs=-1, cs++;
			}
			else
			{
				if(t<abs(num[l].x-y)) break;
				t-=abs(num[l].x-y); y=num[l].x;
				if(b>=num[l].a) b+=num[l].a, l--, cs=0;
				else fs=1, cs++;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
int main()
{
//	freopen("brave7.in","r",stdin);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) slv();
	return 0;
}
