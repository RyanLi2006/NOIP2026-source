#include <bits/stdc++.h>
#define int long long
#define inf 1e18
#define fni -1e18

using namespace std;

int c, t, a, b;

int cceil(int a, int b){
	if (a % b == 0) return a / b;
	else return a / b + 1;
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t -- ){
		scanf("%lld%lld", &a, &b);
		if (a == b){
			cout << a;
		}else{
			if (a > b) swap(a, b);
			int dt = b - a;
	//		if (c >= 10 && c <= 12) cout << a * b;
	//		else if (c >= 16 && c <= 18){
	//			if (dt >= a) cout << dt * 2;
	//			else{
	//				int aa = a / dt + 1, bb = b / dt + 1;
	//				cout << dt * aa * bb;
	//			}
	//		}else if (c <= 18){
			if (dt == 1) cout << a * b;
			else if (a > dt){
				int aa = cceil(a, dt), bb = cceil(b, dt);
				cout << dt * aa * bb;
			}else{
				bool ok = false;int minn = inf;
				for (int i = 1; i <= sqrt(dt); i ++ ){
					if (dt % i == 0){
						if (a <= i){
							cout << b + i - a;
							ok = true;
							break;
						}
						if (a <= dt / i) minn = dt / i;
					}
				}
				if (!ok){
					cout << b + minn - a;
				}
			}
	//		}
		}
		cout << "\n";
	}
	return 0;
}

