#include <iostream>
#include <cstdio>
#include <vector>
#include <cmath>
using namespace std;
typedef long long LL;
int read()
{
	char c=getchar();
	int f=1,x=0;
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return x*f;
}
void print(LL x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9) print(x/10);
	putchar(x%10+'0');
}
const LL inf=1e18;
int a,b;
LL ans;
void check(int t)
{
	int x=(t-b%t)%t;
	ans=min(ans,1ll*(a+x)*(b+x)/t);
}
int main()
{
//	freopen("chord5.in","r",stdin);
//	freopen("cdo.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=read();T=read();
	while(T--)
	{
		a=read(),b=read();
		if(a==b){print(a),putchar('\n');continue;}
		if(a<b) swap(a,b);
		int d=a-b;
		ans=inf;
		for(int t=1;1ll*t*t<=d;t++)
			if(d%t==0) check(t),check(d/t);
		print(ans),putchar('\n');
	}
	return 0;
}