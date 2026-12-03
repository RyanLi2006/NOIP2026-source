#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6+6;
int C,T;
int n,q,a[N],b[N],u,v,w,r;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],b[i]=-b[i];
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++)b[i]=-b[i];
	for(int i=1;i<n;i++)cin>>u>>v;
	b[n+1]=0;
	while(q--){
		cin>>w>>r;
		w=min(w,n-1);
		cout<<b[w+2]<<' ';
	}cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while(T--){
		solve();
	}
}
/*

*/
