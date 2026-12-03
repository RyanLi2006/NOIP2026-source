#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a,IM=b;i<=IM;i++)
#define endl '\n'
using namespace std;
using ll=long long;
const int N=5e5+9;
const ll INF=4e18;
int a[N],b[N];
vector<int> ve[N];

void solve () {
	int n,q; cin>>n>>q;
	_for(i,1,n) cin>>a[i]>>b[i];
	_for(i,1,n-1) {
		int x,y; cin>>x>>y;
		ve[x].push_back(y),ve[y].push_back(x); 
	}
	while(q--) {
		int d,k; cin>>d>>k;
		
	}
}
int main() {
	
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t; cin>>c>>t; while(t--) 
	solve();
	
	return 0; 
}

/*

*/
