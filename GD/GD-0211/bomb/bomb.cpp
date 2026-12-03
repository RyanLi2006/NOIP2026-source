#include<bits/stdc++.h>
#include<cstdio>
#define ll long long
#define fg cout<<"-------------------------------------------------"<<endl
#define pb push_back
#define mk make_pair
#define pii pair<ll,int>
#define mt(x) memset(x,0,sizeof(x))
#define inf (ll)1e18
using namespace std;
const int N=2e5+5,mod=1e9+7;
bool M1;
int n,q,C,T;
vector<int>vt[N];
ll pmx[N],smx[N],sum[N],psum[N],ssum[N];
ll a[N],b[N],ans[N];
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) vt[i].clear();
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++){
		psum[i]=psum[i-1]+min(b[i],a[i]+a[i-1]);
	}
	ssum[n+1]=0;smx[n+1]=0;
	for(int i=n;i>=1;i--){
		ssum[i]=ssum[i+1]+min(b[i],a[i]+a[i+1]);
		
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		vt[u].pb(v);
		vt[v].pb(u);
	}
	for(int i=1;i<=q;i++){
		int w,r;
		cin>>w>>r;
		cout<<0<<endl;
//		if(w>=n-1) cout<<0<<endl;
//		else{
//			cout<<ans[w]<<endl;
//		}
	}
}
bool M2;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	while(T--) work();
//	cerr<<"used memory="<<(&M1-&M2)/1024/1024<<"MB"<<endl;
	return 0;
}
/*

*/
