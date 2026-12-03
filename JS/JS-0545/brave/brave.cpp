#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define f(i,a,b) for(int i=a;i<=b;i++)
const int N=5e5+5;
// d=1 represents right; d=-1 represents left.
int c,t,n,q,b,y,r,d;
int lst_b[N];
bool vis[N];
map<int,int> mod;
void search() {
	int cur=y;
	while(r) {
		cur+=d;
		if(vis[cur] && lst_b[cur]==b) break ;
		if(mod[cur]) {
			if(b>=mod[cur]) b+=mod[cur],mod[cur]=0;
			else d*=-1;
		}
		lst_b[cur]=b;
		vis[cur]=1;
		r--;
	}
	cout<<b<<endl;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>c>>t;
	while(t--) {
		mod.clear();
		cin>>n>>q;
		f(i,1,n) {
			int a,b;cin>>a>>b;
			mod[a]=b;
		}
		while(q--) {
			cin>>b>>y>>r;
			d=1;
			search();
		}
		cout<<endl;
	}
	return 0;
}
