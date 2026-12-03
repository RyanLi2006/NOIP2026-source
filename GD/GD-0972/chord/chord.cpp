#include<bits/stdc++.h>

#define rep(i, l, r) for(int i = (l); i <= (r); ++i)
#define dep(i, r, l) for(int i = (r); i >= (l); --i)
#define cup(i, l, r) for(int i = (l); i < (r); ++i)
#define int long long

using namespace std;

const int M = 1e9;
const int inf = 1e18;
using ll = long long;

int c, t, a, b;
ll ans ;
int gcd(int x, int y);
void sA();
void sS();

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c;
	//if(c<=9) {sS(); return 0;}
	if(10 <= c&&c<=12) {sA(); return 0;}
	if(16 <= c&&c<=18) {sA(); return 0;}
	//if(c>12) {sS(); return 0;}
	sS();
	//cin >> a >> b;
	//cout<<gcd(a, b);
	
	return 0;
}

void sA() {
	cin >> t;
	while(t--) {
		cin >> a >> b;
		cout << (long long)a*b << '\n';
	}
	
	return;
}
void sS() {
	cin >> t;
	while(t--) 
	{
		ans = inf;
		cin >> a >> b;
		if(a == b) {cout << a << '\n'; continue;}
		if(a>b) swap(a, b);
		int x =b - a;
		
		while(x--) {
			ans = min(ans, a * b / gcd(a, b));
			++a;
			++b;
		}
		cout << ans << '\n';
	}
}
int gcd(int x, int y) {
	if(x<y) swap(x, y);
	int z;
	while(x % y) {
		z = x % y;
		x = y;
		y = z;
	}
	return y;
}
