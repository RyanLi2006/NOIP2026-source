#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int c, t;
int n, q;
ll b;
int y;
ll r;

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		vector <ll> A(n);
		vector <int> x(n);
		for(int i = 0; i < n; ++i){
			cin >> A[i];
		}
		for(int i = 0; i < n; ++i){
			cin >> x[i];
		}
		
		while(q--){
			vector <ll> a = A;
			cin >> b >> y >> r;
			int fro = lower_bound(x.begin(), x.end(), y) - x.begin();
			int bac = fro - 1;
			int k = 1, pos = y;
			bool none = false;
			
			for(int i = fro; i >= 0 && i < n && max(bac, fro) >= 0 && r - abs(x[i] - pos) >= 0; i = (k == 1 ? fro : bac)){
				if(b >= a[i]){
					none = false;
					b += (a[i] == LLONG_MIN ? 0 : a[i]);
					a[i] = LLONG_MIN;
					(k == 1 ? ++fro : --bac);
					if(fro >= n){
						fro = -1;
						if(k == 1) break;
					} 
					if(bac <= -1){
						if(k == -1) break;
					}
				}else{
					if(none) break;
					none = true;
					k = -k;
					if((k == 1 && fro <= -1) || (k == -1 && bac <= -1)){
						break;
					}
				}
				r -= abs(x[i] - pos);
				pos = x[i];
//				cout << r << ' ' << b << '\n';
//				cout << pos << '\n';
			}
			
			cout << b;
			if(q != 0) cout << ' ';
		}
		
		cout << '\n';
	}

	return 0;
}
/*
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/
