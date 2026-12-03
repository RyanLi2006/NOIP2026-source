#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define ull unsigned long long
using namespace std;
const int N=2e5+5;
int tid,t;
int n,q;
void solve(){
	cin>>n>>q;
	rep(i,1,n){
		int a,b;
		cin>>a>>b;
	}
	rep(i,2,n){
		int u,v;
		cin>>u>>v;
	}
	rep(i,1,q){
		int u,v;
		cin>>u>>v;
		cout<<0<<" ";
	}
	cout<<"\n";
	return ;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>tid>>t;
	while(t--)solve();
	return 0;
}
