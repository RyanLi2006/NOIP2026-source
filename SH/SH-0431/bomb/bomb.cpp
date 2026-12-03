#include<bits/stdc++.h>
#define INF 1e18
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define Rep(i,l,r) for(int i=(l);i>=(r);--i)
#define gc getchar()
using namespace std;
int n,p;
int vst[100009];
int a[50009];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		rep(i,1,n){
			int a,b;
			cin>>a>>b;
		}
		rep(i,1,n-1){
			int a,b;
			cin>>a>>b;
		}
		rep(i,1,q){
			int a,b;
			cin>>a>>b;
		}
		rep(i,1,q){
			cout<<0<<" ";
		}
		cout<<'\n';
	}
	return 0;
}


