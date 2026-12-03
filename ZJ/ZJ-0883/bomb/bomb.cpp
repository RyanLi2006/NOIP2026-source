#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		int n,q,a,b;
		long long hm=0;
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a >> b;
			hm+=a;
		}
		for(int i=1;i<n;i++) cin >> a >> b;
		for(int i=1;i<=q;i++){
			cin >> a >> b;
			cout << hm+a << " ";
		}
		cout << '\n';
	}
	return 0;
}

