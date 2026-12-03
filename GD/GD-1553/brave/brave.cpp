#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+5;
int a[N],x[N],pre[N],need[N],s[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			need[i]=max(need[i-1],a[i]-pre[i-1]);
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,r;cin>>b>>y>>r;
			int t=upper_bound(x+1,x+1+n,r+y)-x-1;
			int v=upper_bound(need+1,need+1+n,b)-need-1;
			int pos=min(t,v);
			cout<<b+pre[pos]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
