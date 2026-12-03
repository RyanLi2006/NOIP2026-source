/*
打表得到：LCM 的最大因子？ 一定是 |a-b| 的倍数
所以也是 |a+x-b-x| = |a-b| 的倍数 
等一下，好像是错的 
*/
#include<bits/stdc++.h>
bool Mst;
#define ll long long
using namespace std;
int c, T;
ll a, b;
ll LCM(ll a, ll b){
	return a / __gcd(a, b) * b;
}

bool Med;
int main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cerr << "Memory is " << abs(&Med - &Mst) / 1024.0 / 1024 << "MB.\n";
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		
		ll ans = LCM(a, b);
		if(ans == b){
			cout << ans << '\n';
			continue;
		}
		
		if(b <= 1000){
			for(int i = 0; i <= 2000; ++i){
				ans = min(ans, LCM(a + i, b + i));
			}
			cout << ans << '\n';
			continue;
		}
		
		if(b - a == 1){
			cout << 1ll * a * b << '\n';
			continue;
		}
		
		if(16 <= c && c <= 18){
			ll x = (b - 1) / (b - a) + 1;
			cout << (b - a) * x << '\n';
			continue;
		}
		
		ll res = b - a, x = b - a;
		for(int i = 2; 1ll * i * i <= res; ++i){
			if(res % i == 0){
				x = res / i;
				break;
			}
		}
//		cerr << x << '\n'; 
		ll y = (b - 1) / x + 1;
		cout << x * y << '\n';
	}
	
	return 0;
} 
