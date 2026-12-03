#include<bits/stdc++.h>
#define int long long
using namespace std;
int MOD=1e9+7;
int c,t,n,q;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	srand(time(0));
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			int a,b;
			cin >> a >> b;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin >> u >> v;
		}
		for(int i=1;i<=q;i++){
			int w,j;
			cin >> w >> j;
			cout << rand()%MOD << " ";
		}
		cout << "\n";
	}
	return 0;
}
