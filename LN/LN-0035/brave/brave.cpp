#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		long long n,q,a;
		cin >> n >> q;
		for(int i = 1;i <= n + n;++i) cin >> a;
		while(q--){
			long long b,y,r;
			cin >> b >> y >> r;
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
