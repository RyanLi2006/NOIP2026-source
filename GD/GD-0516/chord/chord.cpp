#include<bits/stdc++.h>
#define int long long
#define N 200005
#define dbg(x) cerr<<#x<<" "<<x<<endl
#define fi first
#define se second
#define PII pair<int, int>
using namespace std;
int T, Tid, a, b, ans;
vector<int> p;
void chaijie(int k){
	int sq = sqrt(k);
	for(int i = 1; i <= sq; i++){
		if(k % i == 0){
			if(i * i == k) p.push_back(i);
			else p.push_back(i), p.push_back(k / i);
		}
	}
}
void solve(){
	ans = 1e18;
	if(a == b){
		cout << a << endl;
		return ;
	}
	int g = b - a;
	p.clear();
	chaijie(g);
	for(auto u : p){
		if(a > u){
			int x = u - a % u;
			if(a % u == 0) x = 0;
			//if((int)(4e18) / (a + x) <= (b + x) / u) continue;
			ans = min(ans, (a + x)  / u * (b + x));//dbg(ans);
		}
		else{
			int x = u - a;
			//if((int)(4e18) / (a + x) <= (b + x) / u) continue;
			//dbg((a+x)*(b+x)/__gcd(a+x,b-a));dbg(b+x),dbg(u),dbg(a+x);dbg(b-a),cerr<<endl;
			ans = min(ans, b + x);	//dbg(ans);
			//dbg(ans);dbg(__gcd(a + x, b +x));
		}
	}
	cout << ans << endl;
}
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin >> Tid >> T;
	while(T--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		solve();
	}
	return 0;
}

