#include<bits/stdc++.h>
#define int long long

using namespace std;
int c,t,n,q,a[500005],x[500005],b,y,r;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	for(int _ = 1;_ <= t;++_){
		scanf("%lld %lld",&n,&q);
		for(int i = 1;i <= n;++i) scanf("%lld",&a[i]);
		for(int i = 1;i <= n;++i) scanf("%lld",&x[i]);
		for(int __ = 1;__ <= q;++__){
			scanf("%lld %lld %lld",&b,&y,&r);
			int dir = 1,L = 1,R = n,nxt,ll = -1,rr = -1,cntk = 0;
			for(;L <= n;++L) if(x[L] > y){L--; break;}
			for(;R;--R) if(x[R] < y){R++; break;}
			if(!R) R = 1; if(L == n + 1) L = n;
			while(r){
//				cout << r << "\n";
				if(dir && R == n + 1){
//					cout << "case 2.1\n";
					break;
				}
				if(!dir && !L){
//					cout << "case 2.2\n";
					break;
				}
				if(dir) nxt = R; else nxt = L;
				r -= abs(x[nxt] - y),y = x[nxt];
				if(r < 0){
//					cout << "case 1\n";
					break;
				}
//				printf("now: %lld, power=%lld, dir=%lld, L=%lld, R=%lld, r=%lld, ll=%lld, rr=%lld\n",y,b,dir,L,R,r,ll,rr);
				if(b >= a[nxt]){
					b += a[nxt],cntk++;
					if(dir) R++; else L--;
				}
				else{
					if(dir){
						if(rr == R){
//							cout << rr << " " << R << "\n";
//							cout << "case 3.1\n";
							break;
						}
						rr = R;
					}
					else{
						if(ll == L){
//							cout << ll << " " << L << "\n";
//							cout << "case 3.2\n";
							break;
						}
						ll = L;
					}
					dir ^= 1;
				}
				if(cntk == n) break;
			}
			printf("%lld",b);
			if(__ != q) printf(" ");
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
1 6
30
0
30 -1000 999
30 -1000 1000
30 -1001 1000
29 -1000 1000
30 -1000 1000
31 -1000 1000
*/

