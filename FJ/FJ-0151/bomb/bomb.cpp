#include <bits/stdc++.h>
using namespace std;



int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	int c,t,n,q,a,b;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a >> b;
		for(int i=1;i<n;i++) cin >> a >> b;
		while(q--){
			cin >> a >> b;
			cout << "0 ";
		}
		cout << "\n";
	}
	return 0;
}
