#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define sc second
const int N=2e5+7;
const ll INF=1e18;
int tid,t;
ll n,q,a,b;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>tid>>t;
	while(t--){
		cin>>n>>q;
		ll ans=INF;
		for(int i=1;i<=n;++i) cin>>a>>b,ans=min(ans,min(a,b));
		for(int i=1;i< n;++i) cin>>a>>b;
		for(int i=1;i<=q;++i) cin>>a>>b;
		for(int i=1;i<=q;++i) cout<<ans<<" ";cout<<"\n";
	}
	return 0;
}
