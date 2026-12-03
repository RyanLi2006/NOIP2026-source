#include <bits/stdc++.h> 
#define int long long
using namespace std ;

const int N=5e5+10 ;
int a[N],x[N],rex[N] ;
struct nodes {int pos,x ;};
void solve() {
	int n,q ; cin>>n>>q ;
	for(int i=1;i<=n;i++) cin>>a[i] ;
	for(int i=1;i<=n;i++) cin>>x[i] ;
	for(int i=1;i<=n;i++) rex[i]=-x[i] ;
	while(q--) {
		int b,y,tim ; cin>>b>>y>>tim ;
		bool flag=1 ;
		unordered_map<int,bool> mp,vis ;
		int pos=upper_bound(x+1,x+1+n,y)-x ;
		int tot=1 ;
		while(1) {
			if(flag) {
				if(tot!=1) pos++ ;
				while(mp.count(x[pos])!=0) pos++ ;
				if(pos>n) break ;
			}
			else {
				pos-- ;
				while(mp.count(x[pos])!=0) pos-- ;
				if(pos<1) break ;
			}
			if(flag) {tim-=abs(y-x[pos]) ; y=x[pos] ; }
			else {tim-=abs(y+rex[pos]) ; y=-rex[pos] ; }
			if(tim<0) break ;
			if(a[pos]<=b) {b+=a[pos] ; mp[y]=1 ;}
			else {
				flag^=1 ;
				if(vis.count(y)) break ; 
			}
			vis[y]=1 ;
			tot=2 ;
//			cout<<pos<<" "<<b<<" "<<y<<" "<<tim<<"\n" ;
		}
		cout<<b<<" " ;
	}
	cout<<"\n" ;
}

signed main() {
	freopen("brave.in","r",stdin) ;
	freopen("brave.out","w",stdout) ;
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

/*#include <bits/stdc++.h> 
#define int long long
using namespace std ;

const int N=5e5+10 ;
int a[N],x[N],sum[N][2] ;
void solve() {
	int n,q ; cin>>n>>q ;
	for(int i=1;i<=n;i++) cin>>a[i] ;
	for(int i=1;i<=n;i++) cin>>x[i] ;
	for(int i=1;i<=n;i++) sum[i][1]=sum[i-1][1]+a[i] ;
	for(int i=n;i>=1;i--) sum[i][0]=sum[i+1][0]+a[i] ;
	while(q--) {
		int b,y,r ; cin>>b>>y>>r ;
		int pos=upper_bound(x+1,x+1+n,y)-x ;
		bool flag=1 ;
//		int tot=0 ;
		while(1) {
			cout<<flag<<": " ;
			if(flag==1) {
				int p=pos ;
				while(sum[p+1][1]-sum[pos][1]+b>=a[p]&&r-(x[p+1]-y)>0&&p<=n) {
					p++ ;
					cout<<"p="<<p<<" "<<pos<<"\n" ;
					cout<<sum[p][1]-sum[pos][1]+b<<" "<<a[p]<<"\n" ;
				}
				p=min(p,n) ;
				b+=(sum[p][1]-sum[pos][1]) ;
				r-=(x[p]-y) ;
				pos=p ; y=x[p] ;
				cout<<p<<" "<<r<<" "<<b<<"\n" ;
				if(r<=0||p>=n) break ;
				flag^=1 ;
			}
			else {
				int p=pos-1 ;
				while(sum[p][0]-sum[pos-1][0]+b>=a[p-1]&&r-abs(y-x[p-1])>0&&p>1) p-- ;
				b+=(sum[p][0]-sum[pos][0]) ; 
				r-=(y-x[p]) ;
				cout<<p<<" "<<r<<" "<<b<<"\n" ;
				pos=p ; y=x[p] ;
				if(r<=0||p<=1) break ;
				flag^=1 ;
			}
		}
		cout<<"b="<<b<<"\n" ;
	}
	cout<<"\n" ;
}

signed main() {
//	freopen("brave.in","r",stdin) ;
//	freopen("brave.out","w",stdout) ;
	ios::sync_with_stdio(0) ; cin.tie(0) ; cout.tie(0) ;
	 
//	int subtask,T ; cin>>subtask>>T ; while(T--) 
		solve() ;
	
	return 0 ;
}  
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