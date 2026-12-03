#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500010;
struct monst{int pos,str;}a[N];
int n,T,q,C;
ll s[N];
int fd1(ll x)
{
	int l=1,r=n,ans=-1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(a[mid].pos>x) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i].str),s[i]=s[i-1]+a[i].str;
		for(int i=1;i<=n;i++) scanf("%d",&a[i].pos);
		while(q--)
		{
			ll t,b,y;
			scanf("%lld%lld%lld",&b,&y,&t);
			int l,r,st=fd1(y);
			if(st==-1)
			{
				printf("%lld ",b);
				continue;
			}
			l=st-1,r=st;
			bool up=0;
			if(C<=14)
			{
				do
				{
					int L=l,R=r;
					while(r<=n)
					{
						if(b>=a[r].str&&a[r].pos-y<=t)
						{
							b+=a[r].str;
							t-=(a[r].pos-y);
							y=a[r].pos,r++;
						}
						else 
						{
							if(a[r].pos-y>t) up=1;
							else t-=(a[r].pos-y),y=a[r].pos;
							break;
						}
					}
					if(up||r>n) break;
					while(l>0)
					{
						if(b>=a[l].str&&y-a[l].pos<=t)
						{
							b+=a[l].str;
							t-=(y-a[l].pos);
							y=a[l].pos,l--;
						}
						else 
						{
							if(y-a[l].pos>t) up=1;
							else t-=(y-a[l].pos),y=a[l].pos;
							break;
						}
					}
					if((L==l&&R==r)||l<=0||up) break;
				}while(l>0&&r<=n);
				printf("%lld ",b);
			}
			else printf("%lld ",s[n]);
		}
		putchar('\n');
	}
	return 0;
}
/*
0 1
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649
3 -1 1000000000000000
4 -1 1
4 -1 2
*/
