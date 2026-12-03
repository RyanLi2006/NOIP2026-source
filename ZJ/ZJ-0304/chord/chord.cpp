#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define pb push_back
#define all(x) x.begin(),x.end()
using namespace std;
int gcd(int a, int b) { return b ? gcd(b, a % b) : a; }
int ans, a, b, c;
void calc(int x)
{
	int ka = a / x, ya = a % x;
	int kb = b / x, yb = b % x;
	if((kb - ka) * x != c || ya != yb) return;
	int na = ka * x + x, nb = kb * x + x;
//	cout <<x << " "<< ka << " " << kb << " " << na << " " << nb << "\n";
	ans = min(ans, na * nb / gcd(na, nb));
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int C, T;
	cin >> C >> T;
	while(T --)
	{
		cin >> a >> b;
		if(a > b) swap(a, b);
		c = b - a;
		if(!c) {cout << a << "\n"; continue;}
		ans = a * b / gcd(a, b);
		for(int i = 1; i * i <= c; i ++)
			if(c % i == 0) calc(i), calc(c / i);
		cout << ans << "\n";
	}
	
//	system("fc chord1.ans chord.out");
	return 0;
}