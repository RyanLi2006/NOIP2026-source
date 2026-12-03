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
int a, b;
vector<int> ans;

inline void solve()
{
	int s = a*b/__gcd(a,b)-a;
	int ans1 = a*b/__gcd(a,b);
	for(int c = 1;c <= s;++c) ans1 = min(ans1,(a+c)*(b+c)/__gcd(a+c,b+c));
	printf("%lld\n",ans1);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c = read(), t = read();
	while(t--)
	{
		ans.clear();
		a = read(), b = read();
		if(a == b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a < b) swap(a,b);
		if(c <= 9)
		{
			solve();
			continue;
		}
//		int ans1 = 1e18;
//		for(int c = 1e7;c <= 1e8;++c)
//		{
//			ans1 = min(ans1,(a+c)*(b+c)/__gcd(a+c,b+c));
//			if(ans1 == 10999998900ll)
//			{
//				cout << c;
//				break;
//			}
//		}
//		cout << ans1;
		ans.pb(a*b/__gcd(a,b));
		int s = a-b;
		for(int i = 0;i <= 100;++i) ans.pb((a+s-i)*(b+s-i)/__gcd(a+s-i,b+s-i));
		int n = sqrt(s)+1;
		for(int k = 2;k <= n;++k)
		{
			if(s % (k-1) == 0)
			{
				int c = (s/(k-1))-b;
				if(c >= 0) ans.pb(k*b+k*c);
				int k1 = s/(k-1);
				int _c = (s/k1)-b;
				if(_c >= 0) ans.pb((k1+1)*b+(k1+1)*_c);
//				cout << c << ' ' << k << endl;
			}
		}
		sort(ans.begin(),ans.end());
		printf("%lld\n",ans[0]);
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

900000001 999999991
10999998900
99999899

0 4
1000000000 1
398999 1198999
900000001 999999991
*/
