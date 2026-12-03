#include<bits/stdc++.h>
using namespace std;
long long a[500010],x[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d" ,&c,&t);
	long long n,q,b,y,r;
	while(t--){
		scanf("%lld%lld" ,&n,&q);
		for(int i = 1;i <= n;i++){
			scanf("%lld" ,&a[i]);
		}
		for(int i = 1;i <= n;i++){
			scanf("%lld" ,&x[i]);
		}
		while(q--){
			scanf("%lld%lld%lld" ,&b,&y,&r);
			int now = lower_bound(x + 1,x + n + 1,y) - x,op = 1;
			int le = now - 1,ri = now;
			r -= x[now] - y;
			while(r >= 0){
				if(now > n || now < 1){
					break;
				}
				if(b >= a[now]){
					b += a[now];
					now += op;
					if(now > n || now < 1){
						break;
					}
					if(now > ri){
						ri = now;
					}
					if(now < le){
						le = now;
					}
					r -= abs(x[now] - x[now - op]);
				}else{
					if(op == 1){
						r -= x[now] - x[le];
						now = le;
						op = -1;
					}else{
						r -= x[ri] - x[now];
						now = ri;
						op = 1;
					}
					if(now > n || now < 1){
						break;
					}
					if(now > ri){
						ri = now;
					}
					if(now < le){
						le = now;
					}
				}
			}
			printf("%lld " ,b);
		}
		printf("\n");
	}
	return 0;
}
