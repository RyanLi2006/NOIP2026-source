#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = a; i <= b; i++)
#define ll long long
using namespace std;
int t;
ll a, b, d;
ll gcd(ll a, ll b){if(a == 0)return b;return gcd(b % a, a);}
ll lcm(ll a, ll b){return a * b / gcd(a, b);}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> t >> t;
	while(t--){
		cin >> a >> b;
		if(a > b)swap(a, b);
		if(a == b)cout << a << '\n';
		else{
			d = b - a;
			if(d > a){
				ll minn = 1e18;
				for(int i = 1; i * i <= d; i++){
					if(d % i != 0)continue;
					//cout << d << " " << i << endl;
					if(a <= i){
						if(lcm(d, i) * (d + i) / d < minn){
							minn = lcm(d, i) * (d + i) / d;
						}
					}
					i = d / i;
					if(d % i == 0 && a <= i){
						if(lcm(d, i) * (d + i) / d < minn){
							minn = lcm(d, i) * (d + i) / d;
						}
					}
					i = d / i;
				}
				cout << minn << '\n';
			}
			else if(d <= a){
				int x = d * ( ((a % d == 0) ? 0 : 1) + a / d) - a;
				int i = a + x;
				cout << lcm(d, i) * (b + x) / (b - a) << '\n';
			}
		}
		
	}
	return 0;
}
