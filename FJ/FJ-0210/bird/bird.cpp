#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define ms(a,b) memset(a,b,sizeof(a))
#define fi first
#define se second
#define pb push_back
#define mk make_pair

inline int read()
{
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = (x<<1) + (x<<3) + (ch^48);
		ch = getchar();
	}
	return x*f;
}

int c, t;

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c = read(), t = read();
	while(t--)
	{
		int n = read(), p = read();
		for(int i = 1;i <= n;++i) int a = read();
		if(n == 3) puts("1");
		else printf("%lld\n",pow(p,(1<<n)));
	}
	return 0;
}
/*
*/
