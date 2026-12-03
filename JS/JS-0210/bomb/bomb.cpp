#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int re=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0')
	{
		re=(re<<3)+(re<<1)+c-'0';
		c=getchar();
	}
	return re*f;
}
inline void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int mod=1e9+7;
int fpow(int x,int y)
{
	int re=1,num=x;
	while(y)
	{
		if(y&1)
		{
			re*=num;
			re%=mod;
		}
		num*=num;
		num%=mod;
	}
	return re;
}
int n,q;
const int maxn=2e5+5;
struct node{
	int a,b;
	};
node bomb[maxn];
vector<int>a[maxn];
void sol1()
{
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	
	//freopen("bomb.in","r",stdin);
	//freopen("tst.txt","w",stdout);
	
	return 0;
}
/*
999999999000000000
9223372036854775807

longlong?  T clear?
need modify!!!

1000000000
1999999874


*/
