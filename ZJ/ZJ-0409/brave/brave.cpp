#include<bits/stdc++.h>
using namespace std;
const long long maxn=5e5+5;
long long n,m,i,j,b,y,r,w,t,st,cnt,tmp,cmw,l,q,dis,mid,d,T,c;
struct master
{
	long long ai,xi,ne,le,sl;
}a[maxn];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&q);//duo ce yao qing kong!
		for(i=1;i<=n;i++) scanf("%lld",&a[i].ai);//攻击力 
		for(i=1;i<=n;i++)
		{
		    scanf("%lld",&a[i].xi);//坐标 
		    a[i].le=i-1,a[i].ne=i+1;
		}
		while(q--)
		{
			scanf("%lld %lld %lld",&b,&y,&t);
			for(i=1;i<=n;i++)
			{
				a[i].le=i-1,a[i].ne=i+1;
			}
			l=1,r=n,tmp=-1;
			while(l<=r)
			{
				mid=(l+r)>>1;
				if(a[mid].xi>y) tmp=mid,r=mid-1;
				else l=mid+1;
			}
			//printf("%lld\n",tmp);
			if(tmp==-1)
			{
				printf("%lld ",b);
				continue;
			}
			d=1,dis=a[tmp].xi-y,i=tmp,cmw=i,cnt=0;
			while(1)
			{
				if(i==0 || i==n+1) break;
				if(abs(a[i].xi-a[cmw].xi)+dis>t) break;
				if(b>=a[i].ai)
				{
					b+=a[i].ai;
					a[a[i].le].ne=a[i].ne,a[a[i].ne].le=a[i].le;
					cnt=0;
				}
				else
				{
					d=-d;
					cnt++;
					if(cnt==2) break;
				}
				dis+=abs(a[i].xi-a[cmw].xi);
				cmw=i;
				if(d==1) i=a[i].ne;
				else i=a[i].le;//i:当前位置 
			}
			printf("%lld ",b); 
		}
		puts("");
	}
	return 0;
}
//luogu uid:562443
//hope and love never die.
//not the end
//new begining for tomorrow.
//freopen
//y1 kcosu
