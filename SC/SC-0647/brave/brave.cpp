#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FILE "brave"
#define JUDGE
const int N=5e5+5;
int a[N];
int x[N];
int n,q;
void solve(){
	bitset<N> vis,eat;
	int b,y,r;
	cin>>b>>y>>r;
	int p=lower_bound(x+1,x+n+1,y)-x-1;
//	cout<<p<<'\n';
	int dir=1,pos=y;
	while(1){
		r-=abs(x[p+dir]-pos);
//		cout<<r<<'\n';
		if(r<0) break;
		p+=dir,pos=x[p];
		if(p>n || p<0) break;
		if(b>=a[p]){
			if(!eat[p]){
				b+=a[p];
				eat[p]=1;
			}
			vis[p]=0;
		}else{
			dir=-dir;
			if(vis[p]==1) break;
			vis[p]=1;
		}
	}
	cout<<b<<' ';
}
signed main(){
	#ifdef JUDGE
	freopen(FILE ".in","r",stdin);
	freopen(FILE ".out","w",stdout);
	#endif
	ios::sync_with_stdio(0),
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1; i<=n; i++)	cin>>a[i];
		for(int i=1; i<=n; i++)	cin>>x[i];
		while(q--) solve();
		cout<<'\n';
	}
	#ifdef JUDGE
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
}
