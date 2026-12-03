#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define N 200010
int c,t,n,q,a[N],b[N],u[N],v[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	sort(a+1,a+1+n);
	for(int i=1;i<n;i++) cin>>u[i]>>v[i];
	for(int i=1;i<=q;i++){
		int w,r;
		cin>>w>>r;
		if(w+r>n) cout<<0<<' ';
		else cout<<a[n-1]<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
//12:53 
//100+60+8+0
//再见了
//这集真的是技不如人了
//可惜了
 
