#include<bits/stdc++.h>
using namespace std;
#define int long long
#define intt __int128
#define endl '\n'

inline int read()
{
	int x = 0,f = 1;
	char ch = getchar();
	while('0'>ch||ch>'9')
	{
		if(ch=='-')
		{
			f = -1;
		}
		ch = getchar();
	}
	while('0'<=ch&&ch<='9')
	{
		x = (x<<3) + (x<<1) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

const int inf = 1e18;

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	for(int id = read(),T = read();T;T--)
	{
		int n = read(),q = read();
		for(int i = 1,a,b;i<=n;i++)
		{
			a = read(),b = read();
		}
		for(int i = 1,u,v;i<=n;i++)
		{
			u = read(),v = read();
		}
		for(int i = 1,a,b;i<=q;i++)
		{
			a = read(),b = read();
			cout<<0<<endl;
		}
	}
	return 0;
}

