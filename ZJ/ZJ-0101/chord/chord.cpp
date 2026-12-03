#include<bits/stdc++.h>
using namespace std;
int C,T;
long long a,b,ans,d,x;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(cin >> C >> T;T;--T)
	{
		cin >> a >> b;
		if(a == b)
		{
			cout << a << "\n";
			continue;
		}
		if(a < b) swap(a,b);
		ans = a*b/__gcd(a,b);
		d = a-b;
		for(long long i(1);i*i <= d;++i)
		{
			if(d%i) continue;
			if(a%i == b%i)
			{
				x = i-a%i;
				ans = min(ans,(a+x)*(b+x)/i);
			}
			
			if(a%(d/i) == b%(d/i))
			{
				x = d/i-a%(d/i);
				ans = min(ans,(a+x)*(b+x)/(d/i));
			}
		}
		cout << ans << "\n";
	 } 
	return 0;
}
