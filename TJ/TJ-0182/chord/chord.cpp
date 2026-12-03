#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if (b == 0){
		return a;
	}
	return gcd(b,a % b);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--){
		int a,b;
		cin >> a >> b;
		if (a > b){
			swap(a,b);
		}
		int ans = a * b / gcd(a,b);
		for (int i = 1;i * i <= (b - a);i++){
			if ((b - a) % i == 0){
				int mod1 = a % i;
				int ans1 = i - mod1;
				ans1 %= i;
				ans = min(ans,(a + ans1) * (b + ans1) / gcd(a + ans1,b + ans1));
				int kk = (b - a) / i;
				int mod2 = a % kk;
				int ans2 = kk - mod2;
				ans2 %= kk;
				ans = min(ans,(a + ans2) * (b + ans2) / gcd(a + ans2,b + ans2));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
