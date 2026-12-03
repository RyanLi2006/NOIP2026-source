#include<bits/stdc++.h>
#define int long long
#define g(a,b) __gcd(a,b)
#define for1(l,r,name) for(int name = l;name <= r;name++)
#define for2(r,l,name) for(int name = r;name >= l;name--)
using namespace std;
const int N = 2e5 + 5;
int c,T,a,b,cnt,ys[N],x;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--)
	{
		cnt = 0;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		if(a > b) swap(a,b);//a小b大
		c = b - a;
		if(c == 1)
		{
			cout << a * b << '\n';
			continue;
		}
		for(int i = 1;i * i <= c;i++) if(c % i == 0) ys[++cnt] = i,ys[++cnt] = c / i;
		sort(ys + 1,ys + 1 + cnt);
		x = lower_bound(ys + 1,ys + 1 + cnt,a) - ys;
		if(x > cnt)
		{
			x = a / c;
			if(a % c) x++;
			x *= c;
			x -= a;
			a += x,b += x;
			cout << a / g(a,b) * b / g(a,b) * g(a,b) << '\n';
			continue;
		}
		x = ys[x];
		x = x - a;
		a += x,b += x;
 		cout << a / g(a,b) * b / g(a,b) * g(a,b) << '\n';
	}
	return 0;
}