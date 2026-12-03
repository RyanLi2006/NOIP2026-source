#include <bits/stdc++.h>
#define LL long long
using namespace std ;
const int N=5e5+100,p=1e9+7 ;
LL n,b,cnt,ans ;
vector <int> a ;
map <vector <int>,int > vis ;
LL ksp (LL a,LL b) {
	LL res=1 ;
	while (b) {
		if (b&1ll) {(res*=a)%=p ;}
		 (a*=a)%=p ; b/=2 ;
	} 
	return res ;
}
void dfs (vector <int> a ) {
	vis[a]=1 ;
	cnt=0 ;
	for (int v:a) {
		cnt+=v ;	
	}
	ans+=ksp (b,cnt) ; ans%=p ;
	vector <int> b=a ;
	for (int i=1;i<=n;i++) {
		for (int l=1;l<=i;l++) {
			for (int r=i;r<=n;r++) {
				b=a ;
				for (int k=l;k<=r;k++) b[k]=i ;
				if (!vis[b]) dfs (b) ;	
			}
		}
	}
}
void FZ () {
	cin>>n>>b ;
	a.clear () ; a.push_back (0) ;
	for (int i=1;i<=n;i++) {
		int x ;  cin>>x ;
		a.push_back (x) ;
	}
	vis.clear () ;
	ans=0 ;
	dfs (a) ;
	cout<<ans<<'\n' ;
}
int main () {
//	system ("fc hh bird2.ans") ;
	freopen ("bird.in","r",stdin) ;
	freopen ("bird.out","w",stdout) ;
//	freopen ("bird1.in","r",stdin) ;
//	freopen ("hh","w",stdout) ;
	int c,T; cin>>c>>T ; while(T--)FZ() ;
	return 0 ;
} 
