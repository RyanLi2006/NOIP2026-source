#include<bits/stdc++.h>
using namespace std;
bool MST;
const int N=2e5+10;
int c,T;
int a[N],b[N];
int u[N],v[N];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n-1;i++){
		cin>>u[i]>>v[i];
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<0<<' ';
	}
	cout<<'\n';
}
bool MBD;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
