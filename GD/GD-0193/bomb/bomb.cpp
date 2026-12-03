#include <bits/stdc++.h>
//#include <ext/pb_ds/assoc_container.hpp>
//using namespace __gnu_pbds;
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int N = 2e5 + 5;

bool bst;
int n,q;
int a[N],b[N];
void solve(){
	cin >> n >> q;
	for (int i = 1;i <= n;i++) cin >> a[i] >> b[i];
	for (int i = 1,u,v;i < n;i++) cin >> u >> v;
	sort(a + 1,a + 1 + n);
	for (int i = 1,x,y;i <= q;i++) cin >> x >> y,cout << a[max(1ll,n - x - 1)] << " ";cout << "\n";
}
bool bed;
signed main(){
	cerr << (&bst - &bed) / 1024.0 / 1024.0 << "\n";
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int cid,T;cin >> cid >> T;while (T--) solve();
	return 0;
}
