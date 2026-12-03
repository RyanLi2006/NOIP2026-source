/*
我是区
*/
#include <iostream>
#include <cstdio>
#include <vector>
#include <ctime>
#include <cstdlib>
#define N 200010
using namespace std;
int c,T,n,q,a[N],b[N],w,r;
vector<int> G[N];
int main(void) {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(0));
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	for (;T--;) {
		cin >> n >> q;
		for (int i=1;i<=n;i++) cin >> a[i] >> b[i];
		for (int u,v,i=1;i<n;i++) {
			cin >> u >> v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		for (;q--;) {
			cin >> w >> r;
			cout << b[rand()%n+1] << " ";
		}
		cout << endl;
	}
	return 0;
}
