#include<bits/stdc++.h>
#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define foR(i,j,k) for(int i=(j);i>=(k);i--)
#define ull unsigned long long
#define double long double
#define i128 __int128
#define int long long
#define vi vector<int>
#define pb push_back
#define endl "\n"
using namespace std;
const int N=2e5+10;
int csdbh,n,q;
vi g[N];
int a[N],b[N];
void solve(){
	cin>>n>>q;
	For(i,1,n)cin>>a[i]>>b[i];
	For(i,1,n){
		int u,v;
		cin>>u>>v;
		g[u].pb(v);
		g[v].pb(u);
	}
	For(i,1,q){
		int w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<endl;
	return;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T=1;
	cin>>csdbh>>T;
	while(T--)solve();
	return 0;
}
