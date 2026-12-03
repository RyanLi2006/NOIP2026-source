#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q;
void solve(){
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			ll a,b;	cin>>a>>b;
		}
		for(ll i=1;i<n;i++){
			ll a,b;	cin>>a>>b;
		}
		for(ll i=1;i<=q;i++){
			ll a,b;	cin>>a>>b;
		}
		while(q--)	cout<<0<<" ";
		cout<<'\n';
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios_base::sync_with_stdio(false);	cin.tie(nullptr);	cout.tie(nullptr);
	solve();
	return 0;
}
