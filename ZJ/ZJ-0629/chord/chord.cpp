#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a, long long b)
{
	if(a % b == 0) return b;
	return gcd(b,a % b);
}
bool check(int x)
{
	for(int i = 2; i * i <= x; ++i){
		if(x % i == 0) return false;
	}
	return true;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	int pos = 1;
	while(t--){
		long long a,b;
		cin >> a >> b;
		if(a < b) swap(a,b);
		if(a == b){
			cout << a << '\n';
			continue;
		}
		if(gcd(a,b) == b){
			cout << a << '\n';
			continue;
		}
		//A
		if(a - b == 1){
			cout << a * b << '\n';
			continue; 
		}
		//B
		if(a - b <= 10000)
		{
			long long ans = 4e18;
			for(int x = 0; x <= 10000; ++x)
			{
				ans = min(ans,(a + x) * (b + x) / gcd(a + x,b + x));
			}
			cout << ans << '\n';
			continue;
		}
		//C
		if(check(a - b))
		{
			int x = (a - b) - b % (a - b);
			long long ans = (a + x) * (b + x) / gcd(a + x,b + x);
			cout << ans << '\n';
			continue;
		}
		long long mmax = a * b / gcd(a,b);
		long long ans = mmax;
		for(long long x = 1; a + x < mmax; ++x)
		{
			if(gcd(a + x,b + x) == b + x)
			{
				ans = min(a + x,ans);
				break;
			}
			ans = min(ans,(a + x) * (b + x) / gcd(a + x,b + x));
		}
		cout << ans << '\n';
	}
	return 0;
} 
