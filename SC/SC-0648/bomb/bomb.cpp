#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 2e5 + 5, D = 7, mod = 1e9 + 7;
ll c,t,n,p,u,v,sum,q,w,r,s[N];
struct node{
	ll a,b;
}f[N];
bool cmp(node c,node d){
	return c.a>d.a;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>f[i].a>>f[i].b;
		sort(f+1,f+n+1,cmp);
		for(ll i=1;i<=n;i++) s[i]=s[i-1]+f[i].a;
		for(ll i=1;i<n;i++) cin>>u>>v;
		while(q--){
			cin>>w>>r;
			cout<<s[n]-s[w+1]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}