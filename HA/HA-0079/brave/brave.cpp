#include <bits/stdc++.h>

using namespace std;

const int N=5e5+5;
typedef long long ll;

int c,t,n,q,x[N],a[N],y,maxa;
ll b,r,sum[N]; 

void solve()
{
	int d=1,len=0;
	int i=lower_bound(x+1,x+n+1,y)-x;
	if(i>n)
	{
		printf("%lld ",b);
		return;
	}
	r-=x[i]-y;
	if(r<0)
	{
		printf("%lld ",b);
		return;
	}
	int num1=0,num2=0;
	while(r>=0)//当前在位置ai，面朝d方向，已击败len个魔物 
	{
		if(b>=a[i])
		{
			b+=a[i];
			if(b<maxa)
			{
				len++;
				int j=i+d;
				if(j>n||j<1) break;
				r-=d*(x[j]-x[i]);//走到下一个 
				i=j;
			}
			else
			{
				int j=lower_bound(x+1,x+n+1,x[i]+d*r)-x;
				if(j>n)
				{
					b+=sum[n]-sum[i];
					break;
				}
				else if(j<1)
				{
					b+=sum[i-1];
					break;
				}
				if(d==1)
				{
					if(x[j]-x[i]>r)
						b+=sum[j-1]-sum[i];
					else
						b+=sum[j]-sum[i];
					break;
				}
				else
				{
					b+=sum[i-1]-sum[j-1];
					break;
				}
			}
		}
		else
		{
			if(num1==i) break;//上一次在这里也没打过 
			num1=num2;num2=i;
			d=-d;//换向
			int j=i+d*(len+1);
			if(j>n||j<1) break;
			r-=d*(x[j]-x[i]);
			i=j;
		}
	}
	printf("%lld ",b);
	return;
}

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
			scanf("%d",&a[i]);
			sum[i]=sum[i-1]+a[i];
			maxa=max(maxa,a[i]);
		}
		for(int i=1;i<=n;i++)
		scanf("%d",&x[i]);
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%d%lld",&b,&y,&r);
			solve();
		}
		puts("");
	}
	
	return 0;
}
