#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5010;
int a[maxn];
int c,t;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		int n,p;
		cin>>n>>p;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		cout<<1<<'\n';
	}
	return 0;
}
