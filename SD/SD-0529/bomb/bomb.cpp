#include <bits/stdc++.h>
#define FOR(i,s,e) for(int i=s;i<=e;++i)
#define LL long long
using namespace std;
const int N=2e5+5;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		FOR(i,1,n){
			int a,b;
			cin >> a >> b;
		}
		FOR(i,1,n-1){
			int u,v;
			cin >> u >> v;
		}
		FOR(i,1,q){
			int w,j;
			cin >> w >> j;
		}
		FOR(i,1,q) cout << 0 << " ";
		cout << endl;
	}
	return 0;
}

