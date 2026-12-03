#include<iostream>
#include<vector>
#include<algorithm>
#include<list>
#include<cstdio>
#define int long long
#define out() printf("%lld ",b);
using namespace std ;
struct node{
	int a , x , last = -1e9;
};
signed main(){
	freopen("brave.in","r",stdin) ;
	freopen("brave.out","w",stdout) ;
	int C , T ;
	scanf("%lld%lld",&C,&T) ;
	while(T--){
		int n , q ;
		scanf("%lld%lld",&n,&q) ;
		vector<int> a(n) ;
		vector<int> x(n) ;
		list<node> l ;
		for(int i = 0 ; i < n ; i++) scanf("%lld",&a[i]) ;
		for(int i = 0 ; i < n ; i++) scanf("%lld",&x[i]) ;
		for(int i = 0 ; i < q ; i++){
			int b , y , r ;
			cin >> b >> y >> r ;
			list<node>::iterator it ;
			bool flag = true ;
			for(int i = 0 ; i < n ; i++){
				l.push_back({a[i],x[i]});
				if(flag&&x[i]>y){
					it = --l.end() ;
					flag = false ;
				}
			}
			if(flag){
				out()
				continue ;
			}
			bool d = 1 ; // 1:->     0:<-
			while(true){
				if((r-=abs(y-it->x))<0) break ;
				y = it->x ;
				if(it->last==b) break ;
				else it->last=b;
				if(b>=it->a){
					b += it->a ;
					auto te = it ;
					if(!d&&it==l.begin()) break ;
					if(d) it++ ;
					else it-- ;
					if(d&&it==l.end()) break ;
					l.erase(te) ;
				}else{
					d = !d ;
					if(!d&&it==l.begin()) break ;
					if(d) it++ ;
					else it-- ;
					if(d&&it==l.end()) break ;
				}
			}
			out()
		}
		printf("\n") ;
	}
	return 0 ;
}