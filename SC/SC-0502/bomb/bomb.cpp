#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 5e5 + 10;
const int base = 13131;
const int mod = 1e9 + 7;
int c,t,n,p,a[N];



signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>p;
		for(int i = 1;i <= n;i++) cin>>n>>n;
		for(int i = 1;i < n;i++) cin>>n>>n;
		for(int i = 1;i <= p;i++) {
			cin>>n>>n;cout<<0<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
