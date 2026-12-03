#include<bits/stdc++.h>
using namespace std;
int a,b,d;
long long ans;

inline void check(int x)
{
	ans=min(ans,((a-1)/x+1)*(long long)((b-1)/x+1)*x);//a,b>=1
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;scanf("%*d %d",&T);while(T--)
	{
		scanf("%d %d",&a,&b),d=abs(a-b);
		if(d==0)
		{
			printf("%d\n",a);
			continue;
		}
		ans=0x3f3f3f3f3f3f3f3fll;
		for(int i=1;i*i<=d;i++)if(d%i==0)check(i),check(d/i);
		printf("%lld\n",ans);
	}
	return 0;
}
