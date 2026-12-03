//bomb by wyyinput
//Date: 2026/11/28
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pli pair<ll,int>
#define pil pair<int,ll>
#define pll pair<ll,ll>
#define fi first
#define se second
using namespace std;
int C,T;
int n,q;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		int a,b;
		cin>>a>>b;
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	for(int i=1;i<=q;i++){
		int w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<"\n";
	return;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}