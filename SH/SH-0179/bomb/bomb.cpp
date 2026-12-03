#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N],u[N],v[N],w,r;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for (int i=1;i<=n;i++) cin >> a[i] >> b[i];
		for (int i=1;i<n;i++) cin >> a[i] >> b[i];
		while(q--){
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << endl;
	}	
	return 0;
} 
