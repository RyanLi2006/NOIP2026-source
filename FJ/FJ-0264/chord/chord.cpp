#include<bits/stdc++.h>
#define ll long long
constexpr ll N = 1e6 + 5;
constexpr ll mod = 1e9 + 7;
using namespace std;
ll c, T, a, b; 
void work(){
	ll x = 0, ans = a * b / __gcd(a, b);
	while(x <= 10000){
		ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
		x ++;
	}
	cout << ans << '\n';
}
bool check(int x){
	int q = sqrt(x);
	for(int i = 2; i <= q; i ++){
		if(x % i == 0){
			return 0;
		}
	}
	return 1;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> c >> T;
	while(T --){
		cin >> a >> b;
		if(a > b) 
			swap(a, b);
		if(a <= 1000 && b <= 1000){
			work();
			continue;
		}
		else if(a + 1 == b){
			cout << a * b <<'\n';
		}
		else {
			ll d = b - a, res;
			if(d >= a){
				if(check(d)){
					res = d - a;
				}
				else{
					for(int x = 0; x <= d - a; x ++){
						if(d % (a + x) == 0){
 							res = x;
							break;
						}
					}
				}
				cout << b + res << '\n';
				
			}
			else{
				cout << a * b / __gcd(a, b) << '\n';
			}
		}
	}
	return 0;
} 
