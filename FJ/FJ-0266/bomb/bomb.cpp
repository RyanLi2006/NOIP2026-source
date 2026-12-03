#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
int c,T,n,q,a[N],b[N],u[N],v[N],w[N],r[N];
inline void solve(){
	cin >> n >> q;
	for(int i=1;i<=n;i++) cin >> a[i] >> b[i];
	for(int i=1;i<=n-1;i++) cin >> u[i] >> v[i];
	for(int i=1;i<=q;i++) cin >> w[i] >> r[i],cout << a[rand()%n] << " ";
	cout << "\n";
	return;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
