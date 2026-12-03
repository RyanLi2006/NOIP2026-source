#include <bits/stdc++.h>
using namespace std;

const int N = 600010;
long long a[N],x[N],b[N],y[N],r[N];
long long ans[N],qz[N],mi[N];

int n,q;
void solve1()
{
	for(int i=1;i<=q;i++)
	{
		int le=1,re=n,be=-1;
		while(le<=re)
		{
			int mid=(le+re)>>1;
			if(x[mid]>y[i]) be=mid,re=mid-1;
			else le=mid+1;
		}
		if(be==-1) continue;
		long long np=y[i];
		int ll=be-1,rr=be;
		while(rr<=n)
		{
			if(r[i]<=0) break;
			int ra=rr;
			while(rr<=n && b[i]>=a[rr] && x[rr]-np<=r[i])
			{
				r[i]-=(x[rr]-np);
				b[i]+=a[rr];np=x[rr];
				rr++;
			}
			if(r[i]<=0) break;
			if(rr>n) break;
			if(r[i]<x[rr]-np) break;
			r[i]-=(x[rr]-np);np=x[rr];
			int la=ll;
			while(ll>=1 && b[i]>=a[ll] && np-x[ll]<=r[i])
			{
				r[i]-=(np-x[ll]);
				b[i]+=a[ll];np=x[ll];
				ll--;
			}
			if(r[i]<np-x[ll]) break;
			r[i]-=(np-x[ll]);np=x[ll];
			if(ll<1 && be-1>=1) break;
			if(la==ll && ra==rr) break;
		}
	}
	for(int i=1;i<=q;i++) printf("%lld ",b[i]);puts("");
	return;
} 
void solve2()
{
	for(int i=1;i<=n;i++) qz[i]=qz[i-1]+a[i];
	for(int i=1;i<=q;i++)
	{
		int le=1,re=n,be=-1;
		while(le<=re)
		{
			int mid=(le+re)>>1;
			if(x[mid]>y[i]) be=mid,re=mid-1;
			else le=mid+1;
		}
		if(be==-1) continue;
		long long np=y[i];
		int ll=be-1,rr=be;
		int di=0;
		while(rr<=n)
		{
			if(r[i]<=0) break;
			int ra=rr;
			while(rr<=n && b[i]>=a[rr] && x[rr]-np<=r[i])
			{
				r[i]-=(x[rr]-np);
				b[i]+=a[rr];np=x[rr];
				rr++;
				if(b[i]>=30)
				{
					di=1;
					break;
				}
			}
			if(di) break;
			if(r[i]<=0) break;
			if(rr>n) break;
			if(r[i]<x[rr]-np) break;
			r[i]-=(x[rr]-np);np=x[rr];
			int la=ll;
			while(ll>=1 && b[i]>=a[ll] && np-x[ll]<=r[i])
			{
				r[i]-=(np-x[ll]);
				b[i]+=a[ll];np=x[ll];
				ll--;
				if(b[i]>=30)
				{
					di=2;
					break;
				}
			}
			if(r[i]<np-x[ll]) break;
			r[i]-=(np-x[ll]);np=x[ll];
			if(ll<1 && be-1>=1) break;
			if(la==ll && ra==rr) break;
		}
		if(di)
		{
			if(di==1) b[i]+=qz[n]-qz[rr];
			else b[i]+=qz[ll]; 
		}
	}
	for(int i=1;i<=q;i++) printf("%lld ",b[i]);puts("");
	return;
} 
void solve3()
{
	for(int i=1;i<=n;i++) qz[i]=qz[i-1]+a[i],mi[i]=(long long)1e18;
	mi[0]=(long long)1e18;
	for(int i=1;i<=n;i++) mi[i]=min(mi[i-1],qz[i-1]-a[i]);
	for(int i=1;i<=q;i++)
	{
		int ll=1,rr=n,be=-1;
		while(ll<=rr)
		{
			int mid=(ll+rr)>>1;
			if(x[mid]-y[i]<=r[i] && mi[mid]+b[i]>=0) be=mid,ll=mid+1;
			else rr=mid-1;
		}
		if(be!=-1) b[i]+=qz[be];
	}
	for(int i=1;i<=n;i++) printf("%lld ",b[i]);puts("");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++) scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
		if(c<=9)
		{
			solve1();
		}
		else if(c<=12 && c>=10)
		{
			solve2(); 
		}
		else if(c>=15 && c<=17)
		{
			solve3();
		}
		else solve1();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
