#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,w,r,a[200085],b[200085];
void solve() {
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;++i) {
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;++i) {
		cin>>a[0]>>b[0];
	}
	for(int k=1;k<=q;++k) {
		cin>>w>>r;
	}
}
signed main() {
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--) {
		solve();
	}
    return 0;
}
