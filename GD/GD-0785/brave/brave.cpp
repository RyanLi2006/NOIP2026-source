#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,now,trn,cnt,ln,rn;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		long long a[n],x[n];
		for(int i=0;i<n;i++)scanf("%lld",&a[i]);
		for(int i=0;i<n;i++)scanf("%lld",&x[i]);
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			trn=1,now=cnt=0;
			while(x[now]<y)now++;
			ln=now-1;
			rn=now;
			while(r>=abs(y-x[now])&&now<n&&now>=0&&cnt<2)
			{
				r-=abs(y-x[now]);
				y=x[now];
				if(b>=a[now])
				{
					cnt=0;
					b+=a[now];
					if(trn)now++;
					else now--;
					rn=max(rn,now);
					ln=min(ln,now);
				}
				else
				{
					if(trn)now=ln;
					else now=rn;
					cnt++,trn=1-trn;
				}
			}
			printf("%lld ",b); 
		}
		printf("\n");
	}
	return 0;
}
