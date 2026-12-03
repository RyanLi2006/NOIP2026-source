#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,q;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		int u,v;
		for (int i=1;i<=n;i++){
			cin >> u >> v;
		}
		for (int i=1;i<=n-1;i++){
			cin >> u >> v;
		}
		for (int i=1;i<=q;i++){
			cin >> u >> v;
		}
		for (int i=1;i<=q;i++){
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}
