#include <bits/stdc++.h>
using namespace std;

#define int long long

int c, t;
int a, b;
vector<int> v;
void spl(int x){
	for(int i = 1;i * i <= x;i ++){
		if(x % i == 0){
			v.push_back(i);
			if(i * i != x)   v.push_back(x / i);
		}
	}
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> t;
	while(t --){
		v.clear();
		cin >> a >> b;
		int x, y;
		x = max(a, b), y = min(a, b);
		if(x == y){
			cout << x << "\n";
			continue;
		}
		int pr = x- y, ans = LLONG_MAX;
		spl(pr);
		for(auto k : v){//先枚举一波因数 
			//先构造出最大的那个
			int l = 1, r = 1e9;
			int res = 0;
			while(l <= r){
				int mid = l + r >> 1;
				if(k * mid >= y){
					res = mid * k;
					r = mid - 1;
				}
				else l = mid + 1;
			} 
//			cout << res << " " << k << endl;
			for(int p = res;res;p += k){
				int f = p - y;
//				if(p == 0)   assert(0);	
				if(__gcd(p, pr) == k){
					ans = min(ans,(x * y + (x + y) * f + f * f) / k);
					break;
				}
			}
		}
		cout << ans << "\n";
	}
}
