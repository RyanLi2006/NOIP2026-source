#include <bits/stdc++.h>
using namespace std;

#define fre

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	typedef long long ll;
	const int N=6e5+6;
	int n,q;
	ll x[N],y,d;
	ll r,b,a[N];
	int pl,pr;
	void run_nq(){
		cin>>n>>q;
		rep(i,1,n)cin>>a[i];
		a[0]=a[n+1]=1e18;
		rep(i,1,n)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;//y not in x
			d=1;
			pr=upper_bound(x+1,x+n+1,y)-x;
			pl=pr-1;
			while(1){
				if(a[pl]>b&&a[pr]>b)break;
				if(d==1){
					if(pr==n+1||x[pr]-y>r)break;
					r-=x[pr]-y;
					y=x[pr];
					if(b>=a[pr]){
						b+=a[pr++];
					}else d=-d;
				}else{
					if(pl==0||y-x[pl]>r)break;
					r-=y-x[pl];
					y=x[pl];
					if(b>=a[pl]){
						b+=a[pl--];
					}else d=-d;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	ll pre[N],ma;
	void run_B(){
		cin>>n>>q;
		ma=0;
		rep(i,1,n)cin>>a[i],ma=max(ma,a[i]);
		rep(i,1,n)pre[i]=pre[i-1]+a[i];
		a[0]=a[n+1]=1e18;
		rep(i,1,n)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;//y not in x
			d=1;
			pr=upper_bound(x+1,x+n+1,y)-x;
			pl=pr-1;
			while(1){
				if(a[pl]>b&&a[pr]>b)break;
				if(d==1){
					if(pr==n+1||x[pr]-y>r)break;
					if(b>=ma){
						pl=pr;
						pr=upper_bound(x+1,x+n+1,y+r)-x-1;
						b+=pre[pr]-pre[pl-1];
						break;
					}
					r-=x[pr]-y;
					y=x[pr];
					if(b>=a[pr]){
						b+=a[pr++];
					}else d=-d;
				}else{
					if(pl==0||y-x[pl]>r)break;
					if(b>=ma){
						pr=pl;
						pl=lower_bound(x+1,x+n+1,y-r)-x;
						b+=pre[pr]-pre[pl-1];
						break;
					}
					r-=y-x[pl];
					y=x[pl];
					if(b>=a[pl]){
						b+=a[pl--];
					}else d=-d;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	ll gap[N];
	int p;
	void run_C(){
		cin>>n>>q;
		rep(i,1,n)cin>>a[i];
		rep(i,1,n){
			pre[i]=pre[i-1]+a[i];
			gap[i]=a[i]-pre[i-1];
			gap[i]=max(gap[i-1],gap[i]);
		}
		a[0]=a[n+1]=1e18;
		rep(i,1,n)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;//y < x1
			p=min(upper_bound(x+1,x+n+1,y+r)-x-1,
			      upper_bound(gap+1,gap+n+1,b)-gap-1);
			cout<<b+pre[p]<<' ';
		}
		cout<<'\n';
	}
	int main(){
		int c,t;cin>>c>>t;
		if(c<=9)while(t--)run_nq();
		else if(c<=12)while(t--)run_B();
		else //if(c>=15&&c<=17)
			while(t--)run_C();
		return 0;
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	#ifdef fre
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#endif
	zyc::main();
	return 0;
}
