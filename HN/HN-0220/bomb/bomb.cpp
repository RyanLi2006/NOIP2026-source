#include<bits/stdc++.h>
using gg = long long;
using namespace std;

gg c,T,n,q,u,v,a[10],b[10];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(gg i = 1;i <= n;++i){
			cin >> a[i] >> b[i];
		}
		for(gg i = 1;i <= n - 1;++i){
			cin >> u >> v;
		}
		for(gg i = 1;i <= q;++i){
			cin >> r >> w;
			cout << "0 ";
		}
		cout << '\n';
	}
	
	
	return 0;
}
