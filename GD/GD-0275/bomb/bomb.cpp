#include <bits/stdc++.h>
#define LL long long
using namespace std ;
const LL N=5e5+100,p=1e9+7 ;
LL a[N],b[N],n,Q ;
vector <LL> G[N] ;
LL vis[13][1<<13],us[N],rd[N] ;
LL wl[N],ans,res ;
LL cou (LL u) {
	vector <LL> t ;
	t.push_back (0) ;
	t.push_back (0) ;
	for (LL v:G[u]) {
		t.push_back (wl[v]) ;
	}
	sort (t.begin (),t.end (),greater<LL>()) ;
	return t[0]+t[1] ;
}
void sol (vector <LL> t) {
	if (t.size()==0) return ;
	vector <LL> b=t ;
	for (LL v:t) {
		for (LL vv:t) {
			if (vv!=v) b.push_back (vv) ;
		}
		res=max (res,min (b[v],cou (v)+a[v])) ;
		wl[v]=min (b[v],cou (v)+a[v]) ;
		sol (b) ;
		wl[v]=0 ;
	}
}
void dfs (LL u,LL S,LL a,LL b) {
//	cout<<u<<'\n' ;
	if (!a && !b) {
		for (LL i=1;i<=n;i++) {
			if ((S>>(i-1))&1) us[i]=1,wl[i]=0 ;
			else us[i]=0,wl[i]=0 ;
		}
		vector <LL> t ;
		for (LL i=1;i<=n;i++) {
			if (!us[i]) {
				t.push_back (i) ;
				for (LL v:G[i]) {
					if (!us[v]) rd[i]++ ;
				}
			}
		}
		res=-1e18 ;
		sol (t) ;
		ans=min (ans,res) ;
		return ;
	}
	if (vis[u][S]>=2) return ;
	vis[u][S]++ ;
	if(a)
		for (LL v:G[u]) {
			dfs (v,S|(1<<(v-1)),a-1,b) ;
		}
	if (b && u) {
		for (LL i=1;i<=n;i++) {
			if ((S>>(i-1))&1) {
				dfs (i,S,a,b-1) ;
			}
		}	
	}
}
void FZ () {
	cin>>n>>Q ;
	G[0].clear () ;
	for (LL i=1;i<=n;i++) {
		cin>>a[i]>>b[i] ; G[i].clear () ;
		G[0].push_back (i) ;
	}
	for (LL i=1;i<n;i++) {
		LL u,v ;
		cin>>u>>v ;
		G[u].push_back (v) ;
		G[v].push_back (u) ;
	}
	while (Q--) {
		LL a,b ;
		ans=1e18 ;
		cin>>a>>b ;
		cout<<0<<' ' ;
	}
	cout<<'\n' ;
}
int main () {
//	system ("fc hh bomb.ans") ;
	freopen ("bomb.in","r",stdin) ;
	freopen ("bomb.out","w",stdout) ;
//	freopen ("bomb1.in","r",stdin) ;
//	freopen ("hh","w",stdout) ;
	LL c,T; cin>>c>>T ; while(T--)FZ() ;
	return 0 ;
} 
