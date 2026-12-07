#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a, b, ans;
int t, c;
ll gcd(int x, int y){
	if(x%y == 0) return y;
	gcd(y, x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		ll ans = 0x3f3f3f3f;
		if(a >= b){
			swap(a, b);
		}
		ll c = a;
		ll d = b;
		
		if(a == 1){//特判1 
			cout << b << endl;
		}
		else if(b-a == 1){//特判相差1 
			ll z = a*b;
			cout << z << endl;
		}
		else if(a == b){//特判相同 
			cout << a << endl;
		}
		else if(b%a == 0){//特判倍数 
			cout << b << endl;
		}
		else if(gcd(b, a) != 1){
			ll z = b/gcd(b, a)*a;
			cout << z << endl;
		}
		else{
			while(d%c != 0){
			c += 1;
			d += 1;
			if(gcd(d, c) != 1){
								ans = min(ans, c/gcd(d, c)*d);
								} 
			if(d%c == 0){
						ans = min(ans, d);
						}
			}
			cout << ans;
		} 
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
