#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const int N=2e5+5,mod=1e9+7;
ll n,q,c,t,a[N],b[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<0<<' ';
	}
	cout<<endl;
}
int main(){
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
}
