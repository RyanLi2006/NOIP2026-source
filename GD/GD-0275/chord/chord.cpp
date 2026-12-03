#include <bits/stdc++.h>
#define LL long long
using namespace std ;
const int N=1e5+100 ;
LL zdgys (LL a,LL b) {
	if (!b) return a ;
	return zdgys (b,a%b) ;
}
LL zxgbs (LL a,LL b) {
	return a/zdgys (a,b)*b ;
}
LL a,b ;
void FZ () {
	cin>>a>>b ;
	if (a<b) swap (a,b) ;
	LL p=a-b ;
	LL ans=zxgbs (a,b) ;
	for (LL i=1;i*i<=p;i++) {
		if (p%i!=0) continue ;
		LL j=p/i ;
		LL tp=(b+i-1)/i,pt=(b+j-1)/j ;
		ans=min (ans,zxgbs (i*tp,i*(tp+j))) ;
		ans=min (ans,zxgbs (j*pt,j*(pt+i))) ;
	}
	cout<<ans<<'\n' ;
}
int main () {
//	system ("fc hh chord6.ans") ;
	freopen ("chord.in","r",stdin) ;
	freopen ("chord.out","w",stdout) ;
//	freopen ("chord6.in","r",stdin) ;
//	freopen ("hh","w",stdout) ;
	int c,T; cin>>c>>T ; while (T--) FZ() ;	
	return 0 ;
} 
