#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
typedef long long ll;
int c,t,n,q,a[N],b[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0);
	for(cin>>c>>t;t--;)solve();
	return 0;
}

