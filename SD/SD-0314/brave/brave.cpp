#include <iostream>
#include <cstdio>
using namespace std;
long long A[500500],X[500500],zhui[500500],n,q,DP[500500];
void partc(){
	long long i,b,y,tim,l,r,mid,rr,ans;
	for(i = 1;i <= n;i++){
		DP[i] = max(DP[i-1],A[i]-zhui[i-1]);
	}
	while(q--){
		scanf("%lld%lld%lld",&b,&y,&tim);
		tim -= X[1] - y;
		l = 1;
		r = n;
		ans = b;
		while(l <= r){
			mid = (l+r)/2;
			if(DP[mid] > b || X[mid] - X[1] > tim){
				r = mid-1;
			}else{
				ans = max(ans,zhui[mid] + b);
				l = mid+1;
			}
		}
		printf("%lld ",ans);
	}
	printf("\n");
	return;
}
int main(){
	long long c,t,i,b,y,tim,l,r,mid,beg,op,oldr,oldl,cnt = 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		zhui[0] = 0;
		for(i = 1;i <= n;i++){
			scanf("%lld",&A[i]);
			zhui[i] = zhui[i-1] + A[i];
		}
		for(i = 1;i <= n;i++){
			scanf("%lld",&X[i]);
		}
		X[0] = -1e18;
		X[n+1] = 1e18;
		A[0] = -1;
		A[n+1] = -1;
		if(c == 15 || c == 16 || c == 17){
			partc();
			continue;
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&tim);
			l = 1;
			r = n;
			if(y > X[n]){
				printf("%lld ",b);
				continue;
			}
			while(l <= r){
				mid = (l+r)/2;
				if(X[mid] >= y){
					beg = mid;
					r = mid-1;
				}else{
					l = mid+1;
				}
			}
			l = beg-1;
			r = beg;
			tim -= X[r] - y;
			op = 1;
			oldr = -1;
			oldl = -1;
			while(1){
				if(op == 1){
					oldr = r;
					while(tim >= 0){
						if(zhui[r-1] + b - zhui[l] < A[r]){
							tim -= X[r] - X[l];
							op = -1;
							break;
						}
						tim -= X[r+1] - X[r];
						r++;
					}
					if(tim < 0){
						oldr = -1;
						printf("%lld ",zhui[r-1] + b - zhui[l]);
						break;
					}
				}else{
					oldl = l;
					while(tim >= 0){
						if(zhui[r-1] + b - zhui[l] < A[l]){
							tim -= X[r] - X[l];
							op = 1;
							break;
						}
						tim -= X[l] - X[l-1];
						l--;
					}
					if(tim < 0){
						oldr = -1;
						printf("%lld ",zhui[r-1] + b - zhui[l]);
						break;
					}
				}
				if(oldr == r && oldl == l){
					printf("%lld ",zhui[r-1] + b - zhui[l]);
					break;
				}
			}
		}
		printf("\n");
	}
}//44pts
