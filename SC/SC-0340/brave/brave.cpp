#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,q,n,cnt,toward,a[1000000];
ll b,y,r;
struct mag
{
	ll pos;
	int att;
	bool undefeat=1;
}mag[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&mag[i].att);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&mag[i].pos);
		}
		for(int i=q;i>0;i--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			for(cnt=1,toward=1;y>mag[cnt].pos;cnt++);
			int cou=1;
			a[cou++]=cnt;
			while(1)
			{
				r-=abs(mag[cnt].pos-y);
				if(r<0)break;
				if(cnt<1||cnt>n)break;
				if(cou>=5)
				{
					if(a[cou]==a[cou-2]&&a[cou]==a[cou-4]&&a[cou-1]==a[cou-3])break;
				}
				if(toward)
				{
					
					y=mag[cnt].pos;
					if(mag[cnt].att<=b)
					{
						if(mag[cnt].undefeat)
						{
							mag[cnt].undefeat=0;
							b+=mag[cnt].att;
						}
						cnt++;
					}
					else cnt--,toward=0;
				}
				else
				{
					y=mag[cnt].pos;
					if(mag[cnt].att<=b)
					{
						if(mag[cnt].undefeat)
						{
	
							mag[cnt].undefeat=0;
							b+=mag[cnt].att;
						}
						cnt--;
					}
					else cnt++,toward=1;
				}
				a[cou++]=cnt;
			}
			printf("%lld ",b);
			for(int i=1;i<=n;i++)
			{
				mag[i].undefeat=1;
			}
		}
		printf("\n");
	}
	return 0;
}