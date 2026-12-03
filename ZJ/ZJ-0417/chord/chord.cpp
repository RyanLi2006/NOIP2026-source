#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
LL gcd(LL a, LL b)
{
	return b ? gcd(b, a % b) : a;
}
void work()
{
	LL a, b;
	cin >> a >> b;
	if(a == b)
	{
		cout << a << endl;
		return;
	}
	if(a > b) swap(a, b);
	LL t = b - a, res = a * b;
	for(int i = 1; i <= t / i; i ++)
		if(t % i == 0)
		{
			LL x = (((-1 * a) % i) + i) % i;
			LL ans = (a + x) / gcd(a + x, t) * (b + x);
			res = min(res, ans);
			
			i = t / i;
		
			x = (((-1 * a) % i) + i) % i;
			ans = (a + x) / gcd(a + x, t) * (b + x);
			res = min(res, ans);
			
			i = t / i;
		}
	cout << res << endl;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --) work();
	
	return 0;
}
