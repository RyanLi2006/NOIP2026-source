#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxx = 1e5;
ll CCC, T, x, y;
inline ll solve(){
	cin >> x >> y;
	if (x <= 1000 && y <= 1000){
		ll nx, ny;
		ll minn = 4e18;
		for (ll i = 0; i <= 1e4; i++){
			nx = i + x, ny = i + y;
			minn = min(minn, nx / __gcd(nx, ny) * ny);
		}
		return minn;	
	}
	else {
		if (x > y) swap(x, y);
		if (y - x == 1) return x * y;
		ll dif = y - x, flag = 0;
		if (dif <= 10000){
			ll nx, ny;
			ll minn = 4e18;
			for (ll i = 0; i <= dif + 5; i++){
				nx = i + x, ny = i + y;
				minn = min(minn, nx / __gcd(nx, ny) * ny);
			}
			return minn;
		}
		for (int i = 2; i <= sqrt(dif); i++){
			if (dif % i == 0){
				flag = 0;
				break;
			}
		}
		if (flag){
			ll nxt = ((x - 1) / dif + 1) * dif;
			return min(x * y, nxt / __gcd(nxt, nxt + dif) * (nxt + dif));
		}
		else {
			ll nx, ny;
			ll minn = 4e18;
			for (ll i = 0; i <= 1e4; i++){
				nx = i + x, ny = i + y;
				minn = min(minn, nx / __gcd(nx, ny) * ny);
			}
			return minn;
		}
	}
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> CCC >> T;
	while (T--){
		cout << solve() << "\n";
	}
	return 0;
}
//freopen(
//freopen(
//我要上迷惑行为大赏 
//滚木棍母滚木棍母
//从前有个光头想回到大陆
//但是他只能在小岛
//真的太气人了
//我也不知道啥意思








//inline ll solve(){
//	cin >> x >> y;
//	if (x <= 1000 && y <= 1000){
//		ll nx, ny;
//		ll minn = 4e18;
//		for (ll i = 0; i <= 1e4; i++){
//			nx = i + x, ny = i + y;
//			minn = min(minn, nx / __gcd(nx, ny) * ny);
//		}
//		return minn;	
//	}
//	else {
//		if (x > y) swap(x, y);
//		if (y - x == 1) return x * y;
//		ll dif = y - x, flag = 0;
//		if (dif <= 10000){
//			ll nx, ny;
//			ll minn = 4e18;
//			for (ll i = 0; i <= dif + 5; i++){
//				nx = i + x, ny = i + y;
//				minn = min(minn, nx / __gcd(nx, ny) * ny);
//			}
//			return minn;
//		}
//		for (int i = 2; i <= sqrt(dif); i++){
//			if (dif % i == 0){
//				flag = 0;
//				break;
//			}
//		}
//		if (flag){
//			ll nxt = ((x - 1) / dif + 1) * dif;
//			return min(x * y, nxt / __gcd(nxt, nxt + dif) * (nxt + dif));
//		}
//		else {
//			ll nx, ny;
//			ll minn = 4e18;
//			for (ll i = 0; i <= 1e4; i++){
//				nx = i + x, ny = i + y;
//				minn = min(minn, nx / __gcd(nx, ny) * ny);
//			}
//			return minn;
//		}
//	}
//}
//int main(){
//	freopen("chord.in", "r", stdin);
//	freopen("chord.out", "w", stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	cin >> CCC >> T;
//	while (T--){
//		cout << solve() << "\n";
//	}
//	return 0;
//}
