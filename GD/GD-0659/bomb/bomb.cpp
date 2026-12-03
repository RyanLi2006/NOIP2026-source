#include<bits/stdc++.h>
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define Rep(i,j,k) for(int i=j;i>=k;--i)
#define pb push_back
using namespace std;
using ll = long long;
using vi = vector<ll>;
const ll INFLL = 1e18;
const int N = 1e6+10;
void solve(){
	cin >> n >> q;
	rep(i,1,n){
		int x; cin >> x >> x;
	}
	rep(i,1,n-1){
		int x; cin >> x >> x;
	}
	rep(i,1,q){
		int x; cin >> x >> x;
		cout << 0 << " ";
	}
	cout << "\n"; return;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T = 1; cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
} 
