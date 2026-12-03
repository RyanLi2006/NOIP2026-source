#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int cid,n,m,a[N],b[N],qz[N],ans[N];
struct mmm
{
	int val,x,ti,id;
}d[N];
int find_id(int x)
{
	int l=1,r=n,sum=n+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(b[mid]>x)
		{
			sum=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return sum;
}
void solve1()
{
	//printf("print : ");
	for(int i=1;i<=m;i++)
	{
		int x=find_id(d[i].x);
		int r=x,l=x-1,sti=0,sum=d[i].val,uid=d[i].x;
		//printf("L , R : %lld %lld\n",l,r);
		while(d[i].ti>sti)
		{
			int tmpl=l,tmpr=r;
			while(r<=n&&d[i].ti>=b[r]-uid+sti&&sum>=a[r])
			{
				sum+=a[r];
				sti+=b[r]-uid;
				uid=b[r];
				r++;
			}
			sti+=b[r]-uid;
			uid=b[r];
			if(r==n+1) break;
			while(l>=1&&d[i].ti>=uid-b[l]+sti&&sum>=a[l])
			{
				sum+=a[l];
				sti+=uid-b[l];
				uid=b[l];
				l--;
			}
			sti+=uid-b[l];
			uid=b[l];
			if(l==0) break;
			if(l==tmpl&&r==tmpr) break;
		}
		//printf("End : %lld %lld\n",l,r);
		printf("%lld",sum);
		if(i!=m) printf(" ");
	}
	printf("\n");
}
void solve2()
{
	//printf("print : ");
	for(int i=1;i<=m;i++)
	{
		int x=find_id(d[i].x);
		int r=x,l=x-1,sti=0,sum=d[i].val,uid=d[i].x;
		//printf("L , R : %lld %lld\n",l,r);
		while(d[i].ti>sti)
		{
			int tmpl=l,tmpr=r;
			while(r<=n&&d[i].ti>=b[r]-uid+sti&&sum>=a[r])
			{
				sum+=a[r];
				sti+=b[r]-uid;
				uid=b[r];
				r++;
				if(sum>=30)
				{
					if(sti>=d[i].ti) break;
					int s=find_id(d[i].ti-sti+b[r-1])-1;
					sum+=qz[s]-qz[r-1];
					sti=1e16;
				}
			}
			sti+=b[r]-uid;
			uid=b[r];
			if(r==n+1) break;
			while(l>=1&&d[i].ti>=uid-b[l]+sti&&sum>=a[l])
			{
				sum+=a[l];
				sti+=uid-b[l];
				uid=b[l];
				l--;
				if(sum>=30)
				{
					if(sti>=d[i].ti) break;
					int s=find_id(b[l+1]-(d[i].ti-sti));
					if(s>1&&b[s-1]>=(b[l+1]-(d[i].ti-sti))) s--;
					sum+=qz[l]-qz[s-1];
					sti=1e16;
				}
			}
			sti+=uid-b[l];
			uid=b[l];
			if(l==0) break;
			if(l==tmpl&&r==tmpr) break;
		}
		//printf("End : %lld %lld\n",l,r);
		printf("%lld",sum);
		if(i!=m) printf(" ");
	}
	printf("\n");
}
bool cmp(mmm x,mmm y)
{
	return x.val<y.val;
}
void solve3()
{
	sort(d+1,d+m+1,cmp);
	int j=1;
	for(int i=1;i<=m;i++)
	{
		while(j<=n&&qz[j-1]+d[i].val>=a[j]) j++;
		int x=find_id(d[i].x+d[i].ti)-1;
		ans[d[i].id]=qz[min(x,j-1)]+d[i].val;
	}
	for(int i=1;i<=m;i++)
	{
		printf("%lld",ans[i]);
		if(i!=m) printf(" ");
	}
	printf("\n");
}
void solve()
{
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		qz[i]=qz[i-1]+a[i]; 
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&b[i]);
	}
	a[0]=0;
	b[0]=-1e9-1;
	a[n+1]=0;
	b[n+1]=1e9+1;
	for(int i=1;i<=m;i++)
	{
		scanf("%lld%lld%lld",&d[i].val,&d[i].x,&d[i].ti);
		d[i].id=i;
	}
	if(cid<=9||cid==13||cid==14)
	{
		solve1();
		return;
	}
	if(cid==10||cid==11||cid==12)
	{
		solve2();
		return;
	}
	if(cid==15||cid==16||cid==17)
	{
		solve3();
		return;
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	scanf("%lld%lld",&cid,&T);
	while(T--) solve();
	return 0;
}
/*
Nq可以获得36pts，再加上特殊性质可以获得72pts 
*/
