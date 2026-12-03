#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for(int i = (a); i <= (b); ++i)
#define repb(i, a, b) for(int i = (a); i >= (b); --i)

typedef long long ll;
int C, T;
int a, b;
ll ans;

void update(int a, int b, int x, ll &ans){
	ll na = (ll)((a - 1) / x + 1) * x;
	ll nb = (ll)((b - 1) / x + 1) * x;
	ans = min(ans, na / x * nb);
}

ll solve(){
	if(a > b) swap(a, b);
	if(a == b) return a;
	ans = (ll)a * b;
	for(int i = 1; i <= (b - a) / i; ++i){
		if((b - a) % i == 0){
			update(a, b, i, ans);
			update(a, b, (b - a) / i, ans);
		}
	}
	return ans;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	cin >> C >> T;
	while(T--){
		cin >> a >> b;
		cout << solve() << '\n';
	}
	
	return 0;
}
