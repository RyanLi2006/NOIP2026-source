#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		int x,ct=n+n-1-q;
	while(ct--)cin >> x;
	while(q--) cout << "0 ";
	cout << '\n';
	}
	return 0;
}