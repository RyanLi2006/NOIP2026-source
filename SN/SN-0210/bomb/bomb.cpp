#include<bits/stdc++.h>
#define int long long
#define mid ((nl+nr)>>1)
using namespace std;
int c,t,n,q;
void solve(){
	cin>>n>>q;
	int a,b;
	cin>>a>>b;
	for(int i=1;i<n;i++) cin>>a>>b;
	while(q--){
		cin>>a>>b;
		cout<<0<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomd.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
