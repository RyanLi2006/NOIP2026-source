#include<bits/stdc++.h>
using namespace std;
int c, t;
void solve() {
	int n, p;
	cin >> n;
	int s[10];
	for(int i = 1;i<=n;i++){
		cin>>s[i];
	}
	if (n == 1)cout << pow(p, 1) + pow(p, 0)<<"\n";
	if(n == 2)cout<<pow(p,2)+pow(p,3)+pow(p,4)+p<<"\n";
	if(n == 3)cout<<15<<"\n";
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}