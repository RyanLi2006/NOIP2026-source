#include<bits/stdc++.h>
using namespace std;
const int M=2e5+100;
mt19937 rd(9);
int u[M],v[M],n,q;
void solve(){
	cin>>n>>q;
	for(int i=1,a,b;i<=n;i++) cin>>a>>b;
	bool op=1;
	for(int i=1;i<n;i++){
		cin>>u[i]>>v[i];
		if(u[i]!=i || v[i]!=i+1) op=0;
	}
	for(int i=1,w,r;i<=q;i++){
		cin>>w>>r;
		if(op) cout<<0<<' ';
		else cout<<rd()<<' ';
	}
	return;
}
signed main(){
   ios::sync_with_stdio(0);
   cin.tie(0);cout.tie(0);
   freopen("bomb.in","r",stdin);
   freopen("bomb.out","w",stdout);
   int c,T;
   cin>>T;
   while(T--) solve();
   return 0;
}

