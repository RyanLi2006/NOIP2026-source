#include <bits/stdc++.h>
#define int long long
using namespace std;

int T, C, n, m, k;

int gcd(int x, int y)
{
	if(x < y) swap(x, y);
	while(y){
		int yu = x % y;
		x = y, y = yu;
	}
	return x;
}

void solve()
{
	cin >> n >> m;
	if(n == m){
		cout << n << endl;
		return;
	}
	if(n > m) swap(n, m);
	k = m - n;
	
	int zu;
	if(n % k == 0) zu = n / k;
	else zu = n / k + 1;
	
	if(zu > 1){
		int x = zu * k, y = zu * k + k;
		cout << x * y / gcd(x, y) << endl;
	}else{
		if(gcd(n, m) == k){
			cout << n * m / k << endl;
			return;
		}
		int p1 = (m - n) / n + 1, p2 = (m - n) / n;
		if(p2 == 1ll) p2 ++ ;
		int add1 = (m - p1 * n) / (p1 - 1ll), add2 = (m - p2 * n) / (p2 - 1ll);
		int x1 = n + add1, y1 = x1 + k, x2 = n + add2, y2 = x2 + k;
		cout << min(x1 * y1 / gcd(x1, y1), x2 * y2 / gcd(x2, y2)) << endl;
	}
}
void solvec()
{
	cin >> n >> m;
	if(n == m){
		cout << n << endl;
		return;
	}
	if(n > m) swap(n, m);
	k = m - n;
	
	int zu;
	if(n % k == 0) zu = n / k;
	else zu = n / k + 1ll;
	
	if(zu > 1ll){
		int x = zu * k, y = zu * k + k;
		cout << x * y / gcd(x, y) << endl;
	}else{
		if(n == 1ll){
			cout << m << endl;
		}else{
			cout << 2ll * k << endl;
		}
	}
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	if(C >= 16 && C <= 18){
		while(T -- ) solvec();
	}else while(T -- ) solve();
	return 0;
}