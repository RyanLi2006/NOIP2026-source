#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5;
int n,q,b[N + 5];
int main(int argc, char **argv){
#ifndef LOCAL
	freopen("brave.in","r",stdin);
#endif
#ifndef LOCAL
	freopen("brave.out","w",stdout);
#endif
	int id,t;
	cin >> id >> t;
	while (t--){
		cin >> n >> q;
		unordered_map<int,int> a;	// 魔物（坐标，攻击力） 
		for (int i = 1;i <= n;i++){
			cin >> b[i];
		}
		for (int i = 1;i <= n;i++){
			int p;
			cin >> p;
			a[p] = b[i];
		}
		while (q--){
			unordered_map<int,bool> f;	// 魔物（坐标，是否已死亡） 
			ll b,y,r;	// 攻击力，坐标，时长 
			cin >> b >> y >> r;
			int face = 1;
			y += face;
			for (ll i = 1;i <= r;i++,y += face){
				if (a.find(y) != a.end() && !f[y]){
					if (b >= a[y]){
						b += a[y];
						f[y] = 1;
					}else{
						face = -face;
					}
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}

