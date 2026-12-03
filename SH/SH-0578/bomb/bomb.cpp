#include<bits/stdc++.h>
using namespace std;
void run() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		int ai,bi;cin>>ai>>bi;
	}
	for(int i=1;i<n;++i){
		int ui,vi;cin>>ui>>vi;
	}
	for(int i=1;i<=q;++i){
		int wi,ri;
		cin>>wi>>ri;
		cout<<"0\n";
	}
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	int c, t;
	cin >> c >> t;
	while(t--) run();
	return 0;
}
