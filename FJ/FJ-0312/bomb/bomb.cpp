#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,ans;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			int a,b;
			cin >> a >> b;
			ans=max(ans,b);
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin >> u >> v;
		}
		while(q--){
			int w,r;
			cin >> w >> r;
			cout << ans << endl;
		}
		cout << endl;
	}
	return 0;
}
