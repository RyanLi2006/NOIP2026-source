#include<bits/stdc++.h>
#define int long long
using namespace std;

int a,b,c;

void Input(){
	cin >> a >> b;
}

void Solve(){
	
	if(b > a) swap(a,b);
	if((c >= 16 && c <= 18) || (c >= 10 && c <= 12)){
		if(a == b){
			cout << a << '\n';
			return;
		}
		int x = ((a-b)-(a%(a-b)) + (a-b)) % (a-b);
		int ans = (a+x)*(b+x) / (a-b);
		cout << ans << '\n';
	}else{
		int ans = LONG_LONG_MAX;
		for(int x = 0;x <= 100000;x ++){
			ans = min(ans, (a+x)/__gcd(a+x, a-b)*(b+x));
		}
		cout << ans << '\n';
	}
}

signed main(){

	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int T = 1;
	cin >> c >> T;
	while(T--){
		Input();
		Solve();
	}

	return 0;
}
