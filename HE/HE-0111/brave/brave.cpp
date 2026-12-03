#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5e5 + 10;

map<int, int> id;

ll a[N];
bool st[N];

int main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int _, T;
	cin >> _ >> T;
	while(T--){
		id.clear();
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			ll x;
			cin >> x;
			id[x] = i;
		}
		while(q--){
			ll b, y, r;
			cin >> b >> y >> r;
			ll dir = 1;
			for(int i = 1; i <= r; i++){
				y += dir;
				if(id[y]){
					if(st[id[y]]){
						continue;
					}else{
						if(b >= a[id[y]]){
							b += a[id[y]];
							st[id[y]] = true;
						}else{
							if(dir == 1){
								dir = -1;
							}else{
								dir = 1;
							}
						}
					}
				}
			}
			cout << b << ' ';
			memset(st, 0, sizeof st);
		}
		cout << '\n';
	}
	return 0;
}
