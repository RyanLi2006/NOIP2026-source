#include <iostream>
#include <cmath>
#define fast ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define endl '\n'
#define int long long
using namespace std;

int gcd(int a, int b){
	if (b == 0) return a;
	return gcd(b, a % b);
}

int solve(int num, int a, int b){
	int llll = ceil(b * 1.0 / num);
	int sakura = (a - b) / num;
	
	for (int i = llll; 1; i++){
		if (gcd(i, sakura) == 1){
			return i * num - b;
		}
	}
}

void tc(){
	int a, b;
	cin >> a >> b;
	
	if (a < b) swap(a, b);
	if (a == b){
		cout << a << '\n';
		return ;
	}
	
	int num = a - b;
	
	int ans = 3e18;
	
	for (int i = 1; i <= num / i; i++){
		if (num % i != 0) continue;
		int num1 = i, num2 = num / i;
		
//		cout << num1 << '\n';
		
		int x1, x2;
		
		x1 = solve(num1, a, b);
		x2 = solve(num2, a, b);
		
		ans = min(ans, (a + x1) * (b + x1) / num1);
		ans = min(ans, (a + x2) * (b + x2) / num2);
		
	}
	
	cout << ans << '\n';
	
	return ;
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	fast;
	int c, t;
	cin >> c >> t;
	while (t --) tc();
	return 0;
}