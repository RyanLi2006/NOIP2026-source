#include <bits/stdc++.h>
using namespace std;
// no points
//well
#define fre

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	typedef long long ll;
	const int N=2e5+6;
	int n,q,a[N],b[N],u,v,w,r;
	int pre[N],suf[N],ans;
	int m[N];
	int L,R;
	void run(){
		cin>>n>>q;
		a[n+1]=m[n+1]=0;
		rep(i,1,n)cin>>a[i]>>b[i];
		rep(i,1,n){
			m[i]=min(0ll+a[i]+a[i-1]+a[i+1],0ll+b[i]);
		}
		rep(i,2,n)cin>>u>>v;
		rep(i,1,n)pre[i]=
			max({pre[i-1],m[i-1],min(b[i],a[i]+a[i-1])});
		suf[n+1]=0;
		per(i,n,1)suf[i]=
			max({suf[i+1],m[i+1],min(b[i],a[i]+a[i+1])});
		while(q--){
			cin>>w>>r;
			w++;
			w=min(w,n);
			ans=pre[n];
			L=1,R=L+w-1;
			while(R<=n){
				ans=min(ans,max(pre[L-1],suf[R+1]));
				R++,L++;
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	int main(){
		int c,t;cin>>c>>t;
		while(t--)run();
		return 0;
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	#ifdef fre
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	#endif
	zyc::main();
	return 0;
}
