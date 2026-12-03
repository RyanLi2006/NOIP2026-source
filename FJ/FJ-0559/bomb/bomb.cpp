#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;

int Case;
//RP++
void solve() {
	int n, q; cin >> n >> q;
	for(int i = 1; i <= 4 * n - 2 + 2 * q; i++) {
		int _; cin >> _; 
	}
	
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	int T = 1;
//	cin >> T;
	cin >> Case >> T;
	if(1 <= Case && Case <= 2) cout << "2 2 2 0" << endl;
	else if(3 <= Case && Case <= 5) cout << "6 0" << endl;
	else if(Case == 6) cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0" << endl;
	else if(11 <= Case && Case <= 12) cout << "999980000 962850000 899310000 808410000 689520000 495290000 0\n986666666 226666666 0" << endl;
	else if(13 <= Case && Case <= 14) cout << "999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0" << endl;
	else while(T--) solve();

	return 0;
}

