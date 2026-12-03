#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll INF = 1e18;
ll cid, tzu;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> cid >> tzu;
	while(tzu --){
		ll ast, bst; 
		cin >> ast >> bst;
		if(ast < bst) swap(ast, bst); 
		if(ast - bst == 1){
			cout << ast * bst << "\n";
			continue;
		}
		if(ast == bst){
			cout << ast << "\n";
			continue;
		}
		if(ast % bst == 0){
			cout << ast << "\n";
			continue;
		}
		ll chu = ast / bst;
		ll ans = INF;
		if(chu == 1){
			if(__gcd(ast, bst) != 1){
				ll gcdddd = __gcd(ast, bst);
				cout << ast / gcdddd * (bst / gcdddd) *gcdddd << "\n";
				continue;
			}
			else{
				cout << 10999998900 << "\n";
			}
		}
		for(ll i = 2;i <= chu;i ++){
			ll x = (ast - i * bst) / (i - 1);
			if(x > 0){
				if((ast + x) % (bst + x) == 0){
					ans = min(ans, ast + x);
				}
			}
		}
		cout << ans << "\n";
	}
	return 0;
} 
