#include<bits/stdc++.h>
using gg = long long;
using ull = unsigned long long;
using namespace std;

gg c,T,a,b;
ull ans;

ull gcd(gg a,gg b){
	return b?gcd(b,a%b):a;
}


ull lcm(gg a,gg b){
	return a / gcd(a,b) * b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> T;
	
	if(c >= 10 && c <= 12){
		while(T--){
			cin >> a >> b;
			cout << (ull)1 * a * b << '\n';
		}
		return 0;
	}
	if(c >= 16 && c <= 18){
		while(T--){
			cin >> a >> b;
			cout << (ull)(ceil((double)a / abs(a - b)) * ceil((double)b / abs(a - b)) * abs(a - b)) << '\n';
		}
		return 0;
	}
	
	while(T--){
		cin >> a >> b;
		if(a < b) swap(a,b);
		ans = lcm(a,b);
		if(a == b){
			cout << a << '\n';
			continue;
		}
		
		if(b == 1){
			cout << a << '\n';
			continue;
		}
	
		if(a <= 2 * b || a - b > 1e8 / (T+2)){
			gg lm = ceil((double) b / (a-b));
			gg x = lm * (a - b) - b;
			cout << min(ans,(ull)((a + x) * (b + x) / (a - b))) << '\n';
			continue;
		}
		for(gg x = 1;x <= a - b;++x){
			ans = min(ans,lcm(a + x,b + x));
		}
		cout << ans << '\n';
	}
	
	
	return 0;
}
