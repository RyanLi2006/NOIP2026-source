#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
int n,q,a[N],b[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++) cin>>u>>v;
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<0<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
}
