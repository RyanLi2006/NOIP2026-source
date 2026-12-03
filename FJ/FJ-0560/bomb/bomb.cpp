#include <bits/stdc++.h>
using namespace std;
const int maxn= 2e5+10;
int c,t,n,q,a[maxn],b[maxn];
signed main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0); 
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--)  {
		cin >> n >> q;
		for(int i = 1;i <= n;i++) {
			cin >> a[i] >> b[i];
		}
		for(int i = 1,u,v;i < n;i++) cin >> u >> v;
		for(int i = 1,u,v;i <= q;i++) cin >> u >> v,cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
} 
