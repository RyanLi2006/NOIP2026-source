#include<bits/stdc++.h>
using namespace std;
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

const long long inf = 1e18;

inline long long check(int a,int b,int c)
{
	int d = a % c == 0 ? 0 : c - a % c;
	return 1ll * (a + d) * (b + d) / __gcd(a+d,b+d);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	for(int C = read(),T = read();T;T--)
	{
		int a = read(),b = read(),c = abs(a-b);
		if(a>b)
		{
			swap(a,b);
		}
		if(c==0)
		{
			cout<<a<<endl;
		}
		else
		{
			long long ans = inf;
			for(int i = 1;i*i<=c;i++)
			{
				if(c%i==0)
				{
					ans = min(ans,check(a,b,i));
					ans = min(ans,check(a,b,c/i));
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
//¹Ø×¢ Collapsarr ºÍ songjunhan004004 ß÷ 
