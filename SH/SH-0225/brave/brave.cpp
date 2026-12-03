#include<bits/stdc++.h>
using namespace std;
#define MAXN 500005
int c,t;
long long n,q,a[MAXN],x[MAXN];
long long b,y,r;
long long s[MAXN];
long long solve()
{
	long long le=0,ri=n+1,mid;
	long long atk=b;
	while(ri>le+1)
	{
		mid=(le+ri)/2;
		if(x[mid]>y) ri=mid;
		else le=mid;
	}
	le++; ri--;
	bool dir=1,defeated=0;
	while(r>0)
	{
		if(dir)
		{
			r-=(x[ri+1]-y);
			if(r<0) break;
			if(ri==n) break;
			y=x[ri+1];
			if(atk>=a[ri+1])
			{
				defeated=0;
				ri++;
				atk+=a[ri];
			}
			else
			{
				if(defeated) break;
				defeated=1;
				dir=0;
			}
		}
		else
		{
			r-=(y-x[le-1]);
			if(r<0) break;
			if(le==1) break;
			y=x[le-1];
			if(atk>=a[le-1])
			{
				defeated=0;
				le--;
				atk+=a[le];
			}
			else
			{
				if(defeated) break;
				defeated=1;
				dir=1;
			}
		}
	}
	return atk;
}
long long solve_b()
{
	long long atk=b;
	long long le=0,ri=n+1,mid;
	while(ri>le+1)
	{
		mid=(le+ri)/2;
		if(x[mid]>y) ri=mid;
		else le=mid;
	}
	le++; ri--;
	bool dir=1,defeated=0;
	while(r>0 && atk<30)
	{
		if(dir)
		{
			r-=(x[ri+1]-y);
			if(r<0) return atk;
			if(ri==n) return atk;
			y=x[ri+1];
			if(atk>=a[ri+1])
			{
				defeated=0;
				ri++;
				atk+=a[ri];
			}
			else
			{
				if(defeated) return atk;
				defeated=1;
				dir=0;
			}
		}
		else
		{
			r-=(y-x[le-1]);
			if(r<0) return atk;
			if(le==1) return atk;
			y=x[le-1];
			if(atk>=a[le-1])
			{
				defeated=0;
				le--;
				atk+=a[le];
			}
			else
			{
				if(defeated) return atk;
				defeated=1;
				dir=1;
			}
		}
	}
	if(r<=0) return atk;
	int ll,rr;
	if(dir)
	{
		y+=r;
		if(y>=x[n]) ri=n;
		else
		{
			ll=le-1;
			rr=n+1;
			while(rr>ll+1)
			{
				mid=(rr+ll)/2;
				if(x[mid]==y)
				{
					ri=mid;
					break;
				}
				if(x[mid]>y) rr=mid;
				else ll=mid;
			}
			if(x[ri]!=y) ri=ll;
		}
	}
	else
	{
		y-=r;
		if(y<=x[1]) le=1;
		else
		{
			rr=ri+1;
			ll=0;
			while(rr>ll+1)
			{
				mid=(rr+ll)/2;
				if(x[mid]==y)
				{
					le=mid;
					break;
				}
				if(x[mid]>y) rr=mid;
				else ll=mid;
			}
			if(x[le]!=y) le=rr;
		}
	}
	atk=b+s[ri]-s[le-1];
	return atk;
}
long long solve_c()
{
	long long le=0,ri=n+1,mid;
	long long atk=b;
	while(ri>le+1)
	{
		mid=(le+ri)/2;
		if(x[mid]>y) ri=mid;
		else le=mid;
	}
	le++; ri--;
	while(r>0)
	{
		r-=(x[ri+1]-y);
		if(r<0) break;
		if(ri==n) break;
		y=x[ri+1];
		if(atk>=a[ri+1])
		{
			ri++;
			atk+=a[ri];
		}
		else break;
	}
	return atk;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t>0)
	{
		t--;
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[0]=-1e9-5;
		x[n+1]=1e9+5;
		s[0]=0;
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i]; 
		for(int j=1;j<=q;j++)
		{
			cin>>b>>y>>r;
			if(c==3 || (c>=10 && c<=12)) printf("%lld ",solve_b());
			else if(c>=15 && c<=17) printf("%lld ",solve_c());
			else printf("%lld ",solve());
		} 
		cout<<endl;
	}
} 
