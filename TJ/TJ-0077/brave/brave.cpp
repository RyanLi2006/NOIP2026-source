#include <iostream>
#include <cstring>
using namespace std;
int C,t,n,q,a[500002],x[500002],nx[500002],pr[500002],y,i;
bool d,v[500002];
long long b,r,s;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i = 1;i <= n;i++){
			scanf("%d",&a[i]);
		}
		for(int i = 1;i <= n;i++){
			scanf("%d",&x[i]);
		}
		while(q--){
			scanf("%lld%d%lld",&b,&y,&r);
			if(y > x[n]){
				printf("%lld ",b);
				continue;
			}
			for(int i = 1;i < n;i++) nx[i] = i + 1;
			for(int i = 2;i <= n;i++) pr[i] = i - 1;
			memset(v,0,sizeof(v));
			s = 0;
			d = 1;
			i = lower_bound(x + 1,x + n + 1,y) - x;
			while(1){
				s += x[i] > y ? x[i] - y : y - x[i];
				y = x[i];
				if(s > r) break;
				if(a[i] <= b){
					b += a[i];
					nx[pr[i]] = nx[i];
					pr[nx[i]] = pr[i];
				}else{
					v[i] = 1;
					d = !d;
				}
				i = d ? nx[i] : pr[i];
				if(!i || v[i]) break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
