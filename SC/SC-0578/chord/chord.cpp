#include <bits/stdc++.h> 
#define int long long
using namespace std ;

void solve() {
	int a,b ; cin>>a>>b ;
	if(a>b) swap(a,b) ;
	int gc=__gcd(a,b),ans=a*b/gc ;
//	for(int x=0;;x++) {
//		int na=a+x,nb=b+x ;
//		if(nb%na==0) {ans=nb ; break ;}
//		if(nb>=ans) break ;
//	}
//	cout<<ans<<"\n" ;
	//-------------------
	int dif=b-a,res=1e18 ;
	for(int i=1;i*i<=dif;i++) if(dif%i==0) {
//		cout<<i<<" "<<dif/i<<"\n" ;
		int x=i-a%i ;
		res=min(res,(a+x)*(b+x)/__gcd((a+x),(b+x))) ;
		x=dif/i-a%(dif/i) ;
		res=min(res,(a+x)*(b+x)/__gcd((a+x),(b+x))) ;
	}
//	int x=res-a ;
//	cout<<res<<"\n" ;
	cout<<min(ans,res)<<"\n" ;
}

signed main() {
	freopen("chord.in","r",stdin) ;
	freopen("chord.out","w",stdout) ;
	ios::sync_with_stdio(0) ; cin.tie(0) ; cout.tie(0) ;
	
	int subtask,T ; cin>>subtask>>T ; while(T--) 
		solve() ;
	
	return 0 ;
}  
/*
0 4
1 1
1000 1
4 13
999 1000
1
1000
18
999000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
12
9
10
10
18
999999999000000000
1200000

900000001 999999991
10999998900
10099998899


big#Surprise@26
*/