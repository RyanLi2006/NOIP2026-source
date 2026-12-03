#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int c, t, a, b;
bool isprme(int res){
	for(int i = 2;i <= sqrt(res);i++){
		if(res % i == 0) return 0;
	}
	return 1;
}
void solve(){
	cin >> a >> b;
	if(a == b){
		cout << a << endl;
		return;
	}
	else if(abs(a - b) == 1){
		cout << a * b << endl;
		return;
	}
	else if(abs(a - b) <= (int)1e4){
		int minn = a * b;
		for(int x = 0;x <= abs(a - b);x++){
			int nowp = __gcd(a + x, b + x);
			minn = min(minn, (a + x) / nowp * (b + x));
		}
		cout << minn << endl;
		return;
	}
	else if(isprme(abs(a - b))){
		int cha = abs(a - b);
		int dlta = cha - a % cha;
		int nowp = __gcd(a + dlta, b + dlta);
		cout << min(a * b, (a + dlta) / nowp * (b + dlta)) << endl;
		return;
	}
	else if(max(a, b) <= 2000){
		int gett = max(a, b);
		int minn = a * b;
		for(int x = 0;x <= gett;x++){
			int nowp = __gcd(a + x, b + x);
			minn = min(minn, (a + x) / nowp * (b + x));
		}
		cout << minn << endl;
		return;
	}
	else{
		vector<int> g;
		int gett = abs(a - b);
		g.push_back(1); g.push_back(gett);
		for(int i = 2;i <= sqrt(gett);i++){
			if(gett % i == 0){
				g.push_back(i); g.push_back(gett / i);
			}
		}
		int minn = a * b, res = min(a, b);
		for(int i = 0;i < g.size();i++){
			int dta = g[i] - res % g[i];
			int nowp = __gcd(a + dta, b + dta);
			minn = min(minn, (a + dta) / nowp * (b + dta));
		}
		cout << minn << endl;
	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		solve();
	} 
	return 0;
} 
