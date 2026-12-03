#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+10;
ll n,m,s,t,c,q,b,T,ooo;
ll qz[N],tr[N];
struct node
{
	ll a,w;
}a[N];
void build(ll w,ll l,ll r)
{
	if(l==r)
	{
		tr[w]=a[l].a-qz[l-1];
		return ;
	}
	ll mid=(l+r)>>1;
	build(w*2,l,mid),build(w*2+1,mid+1,r);
	tr[w]=max(tr[w*2],tr[w*2+1]);
}
ll query(ll w,ll l,ll r,ll rp,ll num)
{
	if(l==r)return l;
	ll mid=(l+r)>>1;
	if(tr[w*2]>num)return query(w*2,l,mid,rp,num);
	if(tr[w*2+1]>num&&mid+1<=rp)return query(w*2+1,mid+1,r,rp,num);
	else return rp+1;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].a);
			qz[i]=qz[i-1]+a[i].a;
		}
		for(ll i=1;i<=n;i++)scanf("%lld",&a[i].w);
		if(c<=9)
		{
			for(ll i=1;i<=q;i++)
			{
				scanf("%lld%lld%lld",&b,&s,&t);
				ll l=1,r=n,f=0;
				while(l<=r)
				{
					ll mid=(l+r)>>1;
					if(a[mid].w<s)l=mid+1;
					else r=mid-1;
				}
				swap(l,r);
				while(1)
				{
					if(a[l].a>b&&a[r].a>b)break;
					if(!f)
					{
						if(r>n||a[r].w-s>t)break;
						t-=(a[r].w-s);
						s=a[r].w;
						if(a[r].a>b)f=1;
						else b+=a[r].a,r++;
					}
					else
					{
						if(!l||s-a[l].w>t)break;
						t-=(s-a[l].w);
						s=a[l].w;	
						if(a[l].a>b)f=0;
						else b+=a[l].a,l--;
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
		else if(c>=10&&c<=12)
		{
			for(ll i=1;i<=q;i++)
			{
				scanf("%lld%lld%lld",&b,&s,&t);
				ll l=1,r=n,f=0;
				while(l<=r)
				{
					ll mid=(l+r)>>1;
					if(a[mid].w<s)l=mid+1;
					else r=mid-1;
				}
				swap(l,r);
				while(1)
				{
					if(a[l].a>b&&a[r].a>b||b>=30)break;
					if(!f)
					{
						if(r>n||a[r].w-s>t)break;
						t-=(a[r].w-s);
						s=a[r].w;
						if(a[r].a>b)f=1;
						else b+=a[r].a,r++;
					}
					else
					{
						if(!l||s-a[l].w>t)break;
						t-=(s-a[l].w);
						s=a[l].w;	
						if(a[l].a>b)f=0;
						else b+=a[l].a,l--;
					}
				}
				if(b>=30)
				{
					if(f)
					{
						s=s-t;
						ll lq=1,rp=l;
						while(lq<=rp)
						{
							ll mid=(lq+rp)>>1;
							if(a[mid].w<s)lq=mid+1;
							else rp=mid-1;
						}
						b+=qz[l]-qz[rp];
					}
					else
					{
						s=s+t;
						ll lq=r,rp=n;
						while(lq<=rp)
						{
							ll mid=(lq+rp)>>1;
							if(a[mid].w<=s)lq=mid+1;
							else rp=mid-1;
						}
						b+=qz[rp]-qz[r-1];					
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
		else if(c>=15&&c<=17)
		{
			build(1,1,n);
			for(ll i=1;i<=q;i++)
			{
				scanf("%lld%lld%lld",&b,&s,&t);
				s+=t;
				ll l=1,r=n;
				while(l<=r)
				{
					ll mid=(l+r)>>1;
					if(a[mid].w<=s)l=mid+1;
					else r=mid-1;
				}
				if(!r)
				{
					printf("%lld ",b);
					continue;
				}
				printf("%lld ",qz[query(1,1,n,r,b)-1]+b);
			}
			printf("\n");
		}
	}
	return 0;
}

