#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
const long long N = 1e5+10;
long long st[N << 2];
long long mos_x[N],mos_at[N];
long long add[N],js[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	scanf("%lld %lld",&c,&t);
	while(t--)
	{
		long long n,q;
		scanf("%lld %lld",&n,&q);
		for(long long i = 1;i<=n;i++)
		{
			scanf("%lld",&mos_at[i]);
			add[i]+=add[i-1]+mos_at[i];
		}
		for(long long i = 1;i<=n;i++)
		{
			scanf("%lld",&mos_x[i]);
		}
		for(long long i = 1;i<=n;i++)
		{
			js[i] = max(js[i-1],mos_at[i]-add[i-1]);
		}
		while(q--)
		{
			long long ak,x,t,way = 1;
			scanf("%lld %lld %lld",&ak,&x,&t);
			if(x<mos_x[1])
			{
				long long r = upper_bound(mos_x+1,mos_x+1+n,x+t)-mos_x;
				long long id = upper_bound(js+1,js+r,ak)-js-1;
				printf("%lld ",ak+add[id]);
				continue;
			}
			long long l = lower_bound(mos_x+1,mos_x+1+n,x)-mos_x;
			long long lst = x,zh = mos_x[l+1],fu = mos_x[l-1];
			for(long long i = l,old_i = l-1;i<=n&&i>0;)
			{
				long long val = abs(mos_x[i]-lst);
				if(t<val) break;
				if(ak>=mos_at[i])
				{
					ak+=mos_at[i],t-=val;
					i+=way;
				}
				else
				{
					if(way == 1)
					{
						zh = mos_x[i],lst = fu;
						long long val = abs(zh-lst);
						if(val>t) break;
					}
					else
					{
						fu = mos_x[i],lst = zh;
						long long val = abs(fu-lst);
						if(val>t) break;
					}
					swap(i,old_i);
					t-=val,way = -way;
				}
				lst = mos_x[i];
			}
			printf("%lld ",ak);
		}
		printf("\n");
	}
	return 0;
}
