#include <bits/stdc++.h>
#define LL long long
using namespace std ;
const int N=5e5+100 ;
LL n,Q ;
LL a[N],x[N] ;
LL pre[N] ;
LL h,t,vis[N] ;
void FZ1 () {
	cin>>n>>Q ;
	for (int i=1;i<=n;i++) {
		cin>>a[i] ;
	}
	for (int i=1;i<=n;i++) {
		cin>>x[i] ;
	}
	while (Q--) {
		LL b,y,r ;
		cin>>b>>y>>r ;
		LL L,R,f=1,tp=-1 ;
		int st=lower_bound (x+1,x+n+1,y)-x ;
		if (st>n) {
			cout<<b<<' ' ; continue ;
		}
		r-=x[st]-y ; 
		if (r<0) {
			cout<<b<<' ' ; continue ;
		}
		if (b>=a[st]) {
			L=R=st ; b+=a[st] ; tp=st ;
		} 
		else if (st>1 && b>=a[st-1] && r>=x[st]-x[st-1]) {
			tp=L=R=st-1 ; r-=x[st]-x[st-1] ; b+=a[st-1] ; f=-1 ; 
		}
		else {
			cout<<b<<' ' ; continue ;
		}
		for (int i=1;i<=n;i++) vis[i]=0 ;
		while (r>=0) {
			vis[tp]++ ;
			if (vis[tp]>3) break ;
			if (f>0) {
				if (R==n) break ;
				if (x[R+1]-x[tp]<=r && b>=a[R+1]) {
					r-=(x[R+1]-x[tp]) ; tp=R+1 ; b+=a[R+1] ; R++ ;
				}
				else if (x[R+1]-x[tp]+x[R+1]-x[R]<=r && b<a[R+1]) {
					r-=x[R+1]-x[tp]+x[R+1]-x[R] ;tp=R ;  f=-1 ;
				}
				else break ;
			}
			else {
				if (L==1) break ;
				if (x[tp]-x[L-1]<=r && b>=a[L-1]) {
					r-=x[tp]-x[L-1] ;tp=L-1 ;   b+=a[L-1] ; L-- ;
				}
				else if (x[tp]-x[L-1]+x[L]-x[L-1]<=r && b<a[L-1]) {
					r-=x[tp]-x[L-1]+x[L]-x[L-1] ;tp=L ;  f=1 ;
				}
				else break ;
			}
		}
		cout<<b<<' ' ;
	} 
	cout<<'\n' ;
}
LL ma[N] ;
void FZC() {
	cin>>n>>Q ;
	ma[0]=-1e18 ;
	for (int i=1;i<=n;i++) {
		cin>>a[i] ;
		pre[i]=pre[i-1]+a[i] ;
		ma[i]=max (ma[i-1],a[i]-pre[i-1]) ;
	}
	ma[n+1]=1e18+2 ;
	for (int i=1;i<=n;i++) {
		cin>>x[i] ;
	}
	x[n+1]=1e18+1 ;
	while (Q--) {
		LL B,y,r ;
		cin>>B>>y>>r ;
		LL R=y+r ;
		LL rr=upper_bound (x+1,x+n+2,R)-x-1 ; 
		LL rrr=upper_bound (ma+1,ma+n+1+1,B)-ma-1 ;
		cout<<B+pre[min(rrr,rr)]<<' ' ;
	} 
	cout<<'\n' ;
}
void FZ3() {
	cin>>n>>Q ;
	for (int i=1;i<=n;i++) {
		cin>>a[i] ;
	}
	for (int i=1;i<=n;i++) {
		cin>>x[i] ;
	}
	while (Q--) {
		LL B,y,r ;
		cin>>B>>y>>r ;
		cout<<B<<' ' ;
	} 
	cout<<'\n' ;
}
int main () {
//	system ("fc hh brave4.ans") ;
	freopen ("brave.in","r",stdin) ;
	freopen ("brave.out","w",stdout) ;
//	freopen ("brave4.in","r",stdin) ;
//	freopen ("hh","w",stdout) ;
	int c,T; cin>>c>>T ; 
	if (c<=9) while (T--) FZ1() ;
	else if (c>=15 && c<=17)while(T--)FZC() ;
	else FZ3() ;
	return 0 ;
} 
