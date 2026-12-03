#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,T;
int a,b;
inline int calc(int d)
{
	int x = (d - b % d) % d;
	return (a + x) * (b + x) / d;
}
inline int gcd(int a,int b)
{return ((b == 0) ? a : gcd(b,a % b));}
inline void Solve()
{
	cin >> a >> b;
	if(a < b)
		swap(a,b);
	int ans = a * b / gcd(a,b),x = a - b;
	for(int d = 1;d * d <= x;d++)
	{
		if(x % d == 0)
			ans = min(ans,min(calc(d),calc(x / d)));
	}
	cout << ans << '\n';
}
signed main()
{
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while(T--)
		Solve();
}