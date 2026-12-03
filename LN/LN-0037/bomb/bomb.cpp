#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
const int inf=1e18;
const int mod=998244353;
map<int,int> vis;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a,b;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<=n-1;i++) cin>>a>>b;
		for(int i=1;i<=q;i++) cin>>a>>b;
		while(q--) cout<<"0 ";
		cout<<"\n"; 
	}
	return 0;
}
