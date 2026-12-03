#include <bits/stdc++.h> 
#define int long long
using namespace std ;

const int mod=1e9+7,N=5005 ;
int a[N],b[N] ;
int fpow(int a,int b,int res=1) {
	while(b) {
		if(a&1) (res*=a)%=mod ;
		b>>=1 ; (a*=a)%=mod ;
	}
	return res ;
}
void solve() {
	int n,q ; cin>>n>>q ;
	vector<int> v ;
	for(int i=1,x;i<=n;i++) {cin>>x ; v.push_back(x) ;}
	cout<<"0\n" ;
}

signed main() {
	freopen("bird.in","r",stdin) ;
	freopen("bird.out","w",stdout) ;
	ios::sync_with_stdio(0) ; cin.tie(0) ; cout.tie(0) ;
	
	int subtask,T ; cin>>subtask>>T ; while(T--) 
		solve() ;
	
	return 0 ;
}  
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


big#Surprise@26
*/