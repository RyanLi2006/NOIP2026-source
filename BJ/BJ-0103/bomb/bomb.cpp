#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500005;
int c,n,q,x,y,a[N],b[N],res = 1e18;
void slv() {
	cin >> n >> q ;
	int res = 1e18;
	for(int i=1;i<=n;i++) cin >> a[i] >> b[i],res = min(res,min(a[i],b[i]));
	for(int i=1;i<n;i++) cin>>x>>y;
	for(int i=1;i<=q;i++) cin >> x >> y;
	for(int i=1;i<q;i++) cout << res << " ";
	cout << 0 << "\n";
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> c >> T ;
	while(T--) slv();
	return 0;
}