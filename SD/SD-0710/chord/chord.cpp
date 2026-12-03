#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005;
int c,T,a,b,ans;
inline int mygcd(int x,int y)
{
	return y==0?x:mygcd(y,x%y);
}
inline int mylcm(int x,int y)
{
	return x/mygcd(x,y)*y;
}
inline int read()
{
	int x=0;char c=getchar();
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9')
		x=(x<<1)+(x<<3)+c-'0',c=getchar();
	return x;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
//	c=read(),T=read();
	while(T--)
	{
//		a=read(),b=read();
		scanf("%lld%lld",&a,&b);
		int cha=abs(a-b);
		ans=mylcm(a,b);
		for(int i=1;i*i<=cha;i++)
		{
			if(cha%i==0)
			{
				int x=(-a%i+i)%i;
				ans=min(ans,mylcm(a+x,b+x));
				x=(-a%(cha/i)+cha/i)%(cha/i);
				ans=min(ans,mylcm(a+x,b+x));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
