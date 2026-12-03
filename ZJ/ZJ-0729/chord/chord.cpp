#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 2e5+10;
void calc()
{
	int a, b;
	cin >> a >> b;
	if(a == b) return cout <<a << endl, void();
	if(a > b) swap(a, b);
	int x = b - a;
	int ans = LLONG_MAX;
	for(int i = 1; i * i <= x; i++)
	{
		if(x % i == 0)
		{
			int k = a/i + (a % i != 0);
			int kx = k + x/i;
			//if(__gcd(k, kx) != 1) cout << "!!!!";
			ans = min(ans, k * kx / __gcd(k, kx) * i);
			
			int ii = x / i;
			k = a/ii + (a % ii != 0);
			kx = k + x/ii;
			//if(__gcd(k, kx) != 1) cout << "!!!!";
			ans = min(ans, k * kx / __gcd(k, kx) * ii);
		}
	}
	int k = a/x + (a % x != 0);
	int kx = k + 1;
	//if(__gcd(k, kx) != 1) cout << "!!!!";
	ans = min(ans, k * kx * x);
	cout << ans << endl;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--) calc();
	return 0;
}
// 9:11
