#include <bits/stdc++.h>
#define ll long long 
#define rep(i,a,n) for(int i = (a);i<=(n);++i)
#define endl '\n'

using namespace std;
template<typename T>inline void read(T &x){
	char c = getchar();
	short int t = 1;x =0 ;
	for(;!isdigit(c);c = getchar())if(c == '-')t=-1;
	for(;isdigit(c);c = getchar())x = (x<<1) + (x<<3) + (c^48);
	x*=t;
}
const int N = 5e5 + 10;
int cid = 0,T = 0;
int n,q;

ll nw[N],sum[N],pre[N],suf[N],sum1[N],nw1[N];

struct node{
	ll w;
	int x;
}a[N];
namespace sub1{
	bool is[N];
	bool fail[2];
	void sol(ll w,int pos,int ti){
		fail[0] = fail[1] = 0;
		rep(i,0,n+5) is[i] = 0;		
		bool op = 1;
		while(ti){
			int p = 0;
			if(op){
				int l=1,r=n;
				p = n+1;
				while(l<=r){
					int mid = (l+r) >> 1;
					if(is[mid] == 0 && a[mid].x > pos){
						r = mid - 1;
						p = mid;
					}else{
						l = mid + 1;
					}
				}
				if(p ==n+1){
					printf("%lld ",w);
					return ;
				}
			}else{
				int l=1,r=n;
				p=0;
				while(l<=r){
					int mid = (l+r) >> 1;
					if(is[mid] == 0 && a[mid].x < pos){
						l = mid + 1;
						p = mid;
					}else{
						r = mid - 1;
					}
				}
				if(p == 0){
					printf("%lld ",w);
					return ;
				}
			}
			ti -= abs(a[p].x - pos);
//			cout <<"op&p&ps& "<<op<<" "<<p<<" "<<pos<<" "<<ti<<endl;
			if(ti < 0){
				printf("%lld ",w);
				return ;
			}
			if(w >= a[p].w){
//				cout <<"A: "<<endl;
				is[p] = 1;
				w += a[p].w;
				fail[op] = 0;
			}else{
//				cout <<"B: "<<endl;
				fail[op] = 1;
				op ^= 1;
			}
			if(ti == 0){
				printf("%lld ",w);
				return ;
			}
			pos = a[p].x;
			
			if(fail[0] == 1 && fail[1] == 1){
				printf("%lld ",w);
				return ;
			}
		}
		
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(cid);read(T);
	while(T--){
		read(n);read(q);
		rep(i,1,n){
			read(a[i].w);
		}
		rep(i,1,n){
			read(a[i].x);
		}
		while(q--){
			int p,ps,r;read(p);read(ps);read(r);

			if(cid == 0 || cid == 1 || cid == 2){
				sub1::sol(p,ps,r);
				continue;
			}
		}
		cout <<endl;
		
	}	
	
	
	
	return 0;
}
/*
给 n 个位置， 每次从一个位置出发，不断往右走，能打败一个前缀的怪物。然后向后转 

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 6 100
1 0 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

6 6
2 2 1 1 1 1
-6 -4 -2 0 2 4
1 -275598320 1
1 -275598320 1
1 -275598320 2
1 -275598320 1000
1 -275598320 1000
2 -275598320 1000

6 6
30 1 1 1 1 1
-6 -4 -2 0 2 4
25 -840153759 1
25 -840153759 1
25 -840153759 2
24 -840153759 1000
25 -840153759 1000
26 -840153759 1000

*/
