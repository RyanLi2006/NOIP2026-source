#include <bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)

using namespace std;

const int N=5e5+10,inf=0x3f3f3f3f3f3f3f3f;

namespace Solve1 {
	int n,q;
	int a[N],x[N];
	int sum[N],man[N];
	
	int query(int b,int y,int R){
		int l=1,r=n+1;
		while(l<r){
			int mid=(l+r)>>1;
			if(x[mid]>y+R) r=mid;
			else l=mid+1;
		}
		int m=r-1;
//		printf("m:%lld b:%lld\n",m,b);
		
		l=1,r=m+1;
		while(l<r){
			int mid=(l+r)>>1;
			if(man[mid]>b) r=mid;
			else l=mid+1;
		}
		return sum[r-1]+b;
	}
	
	void solve(){
		cin>>n>>q;
		rep(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
		rep(i,1,n) cin>>x[i];
		
		rep(i,1,n) man[i]=max(man[i-1],a[i]-sum[i-1]);
		
//		rep(i,1,n) printf("%lld ",sum[i]);
//		puts("");
//		rep(i,1,n) printf("%lld ",man[i]);
//		puts("");
		
		rep(i,1,q){
			int b,y,r;
			cin>>b>>y>>r;
//			printf("b:%lld\n",b);
			cout<<query(b,y,r)<<" ";
		}
		cout<<"\n";
	}
}

namespace Solve2 {
	int n,q;
	int a[N],x[N];
	
	int query(int b,int y,int R){
		int dir=1;
		int l=1,r=n+1;
		while(l<r){
			int mid=(l+r)>>1;
			if(x[mid]>y) r=mid;
			else l=mid+1;
		}
		
		int p1=r-1,p2=r;
		for(;;){
			if(b<a[p1] && b<a[p2]) break;
			if(dir==1){
				if(R<x[p2]-y || p2==n+1) break;
				R -= x[p2]-y;
				y=x[p2];
				if(b>=a[p2]) b+=a[p2],p2++;
				else dir=-1;
			} else {
				if(R<y-x[p1] || p1==0) break;
				R -= y-x[p1];
				y=x[p1];
				if(b>=a[p1]) b+=a[p1],p1--;
				else dir=1;
			}
		}
		return b;
	}
	
	void solve(){
		cin>>n>>q;
		rep(i,1,n) cin>>a[i];
		rep(i,1,n) cin>>x[i];
		
		rep(i,1,q){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<query(b,y,r);
			if(i!=q)cout<<" ";
		}
		cout<<"\n";
	}
}

signed main() {
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	int c,t;
	cin>>c>>t;
	
	if(15<=c&&c<=17){
		while(t--) Solve1::solve();
	} else {
		while(t--) Solve2::solve();
	}
	
	return 0;
}
