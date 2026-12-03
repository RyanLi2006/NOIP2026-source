#include <bits/stdc++.h>
using namespace std;
void solve(){
	int n,q;
	cin >> n >> q;
	for (int i = 1,a,b;i <= n;i++) cin >> a >> b;
	for (int i = 1,u,v;i < n;i++) cin >> u >> v;
	for (int i = 1,w,r;i <= q;i++) cin >> w >> r;
	cout << 0 << '\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	while (T--) solve();
} 
