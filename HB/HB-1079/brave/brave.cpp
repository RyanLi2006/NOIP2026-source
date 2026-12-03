#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,T;
int n,Q;
int a[N],x[N],b[N],y[N];
long long r[N];
int ans[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=Q;i++)
		{
			scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
			int start=lower_bound(x+1,x+1+n,y[i])-x;
			int dir=1;
			int attack=b[i];
			int now=y[i];
			if(x[start]-b[i]>r[i])
			{
				ans[i]=b[i];
				continue;
			}
			//left 0 right 1
			while(r[i]>0)
			{
				int flag=0;
				if(dir==1)
				{
					for(int j=start;j<=n;j++)
					{
						if(a[j]==1e9+1) continue;
						else if((x[j]-1-now)>=r[i])
						{
							r[i]-=(x[j]-1-now);
							flag=1;
							break;
						}
						else if(attack<a[j])
						{
							dir=!dir;
							start=j-1;
							r[i]-=(x[j]-1-now);
							now=x[j]-1;
							flag=1;
							break;
						}
						else
						{
							attack+=a[j];
						}
						a[j]=1e9+1;
					}
				}
				else
				{
					for(int j=start;j>=1;j--)
					{
						if(a[j]==1e9+1) continue;
						else if((now-x[j]-1)>=r[i])
						{
							r[i]-=(now-x[j]-1);
							flag=1;
							break;
						}
						else if(attack<a[j])
						{
							dir=!dir;
							start=j+1;
							r[i]-=(now-x[j]-1);
							now=x[j]+1;
							flag=1;
							break;
						}
						else
						{
							attack+=a[j];
						}
						a[j]=1e9+1;
					}
				}
				if(!flag) break;
			}
			ans[i]=attack;
		}
		for(int i=1;i<=Q;i++) printf("%lld ",ans[i]);
		printf("\n");
	}
	return 0;
}
