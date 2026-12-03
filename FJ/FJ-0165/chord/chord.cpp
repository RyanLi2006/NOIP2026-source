#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
int c, t; 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);
	cin >> c >> t;
	
	while(t --)
	{
		LL a, b;
		cin >> a >> b;
		if(b < a) swap(a, b);
		
		if(a <= 1000 && b <= 1000)
		{
			LL ans = 1e18;
			for(int x = 0; x <= 100000; x++)
			{
				LL aa = a + x, bb = b + x;
				ans = min(ans, aa * bb / (__gcd(aa, bb)));
			}
			cout << ans << '\n';
			continue;
		}
		
		if(a == b) 
		{
			cout << a << '\n';
			continue;
		}
		if(2 * a > b)
		{
			cout << a * b / (__gcd(a, b)) << '\n';
			continue;
		}
		
		LL aa = a, bb = b;
		while((bb % aa) % ((LL)(bb / aa) - 1) != 0)
		{
			aa++;
			bb++; 
		}
		
		LL C = (bb % aa) / ((LL)(bb / aa) - 1);
		cout << bb + C << '\n'; 
	}
	return 0;
 } 
