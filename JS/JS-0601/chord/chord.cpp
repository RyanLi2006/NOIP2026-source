#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int calc(int a, int b, int k){
	return (a + k) * (b + k) / __gcd(a+k, b+k);
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--){
		int a, b;
		cin >> a >> b;
		int k=abs(a-b), ans=a*b/__gcd(a, b);
		for (int i=1; i*i<=k; i++){
			if (k % i)
				continue;
			ans = min({ans, calc(a, b, i-a%i), calc(a, b, k/i-a%(k/i))});
		}
		cout << ans << '\n';
	}
}