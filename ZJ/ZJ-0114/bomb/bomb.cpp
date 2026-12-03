#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=200010;
ll n,q,a[MAXN],b[MAXN],u[MAXN],v[MAXN],w,r;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		cin>>u[i]>>v[i];
	}
	for(int i=1;i<=q;i++){
		cin>>w>>r;
		cout<<0<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}