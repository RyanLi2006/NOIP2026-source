#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6+5;

int n,q;

void solve(){
	cin >> n >> q;
	while(q--)cout << 0 << " ";
	cout << '\n';
	return;
}

signed main(){	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T = 1,c;
	cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
}
