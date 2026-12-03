#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 10;
int p[N],cnt;
int find_ans(int x,int y)
{
	for(int i = 1;i * i <= x;i ++)
	{
		if(x % i == 0)
		{
			p[++ cnt] = i;
			p[++ cnt] = x / i;
		}
	}
	sort(p + 1,p + 1 + cnt);
	return p[lower_bound(p + 1,p + 1 + cnt,y) - p];
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin >> C >> T;
	while(T --)
	{
		int a,b,c;
		cin >> a >> b;
		if(a > b)
		{
			swap(a,b);
		}
		c = b - a;
		if(c == 0 || a == 1)
		{
			cout << b << '\n';
		}
		else
		{
			if(a >= c)
			{
				b = ((b - 1) / c + 1) * c;
				a = b - c;
				cout << a / __gcd(a,b) * b << '\n';
			}
			else
			{
				cnt = 0;
				a = find_ans(c,a);
				b = a + c;
				cout << a / __gcd(a,b) * b << '\n';
			}
		}
	}
	return 0;
}
