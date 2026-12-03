#include<iostream>
#include<algorithm>
using namespace std;
int n;
long long maxx, a[500010], x[500010]{(long long)-1e18}, sl[500010], sr[500010], ms[500010];
void solve1(){
	long long b, y, r;
	scanf("%lld%lld%lld", &b, &y, &r);
	printf("%lld ", b+sl[min(upper_bound(ms, ms+n+1, b)-ms-1, upper_bound(x, x+n+1, y+r)-x-1)]);
}
void solve2(){
	long long b, y, r;
	scanf("%lld%lld%lld", &b, &y, &r);
	int i=lower_bound(x, x+n+1, y)-x-1, j=i+1, k=1, sh=0;
	while(1){
		if(k){
			if(j<=n){
				if(r<x[j]-y){
					printf("%lld ", b);
					return;
				}
				if(b>maxx){
					printf("%lld ", b+sr[j]-sr[max(int(upper_bound(x+j, x+n+1, y+r)-x), j)]);
					return;
				}
				r-=x[j]-y;
				y=x[j];
				if(a[j]<=b){
					b+=a[j++];
					sh=0; 
				}
				else{
					k=!k;
					sh++;
				}
			}else{
				printf("%lld ", b);
				return;
			}
		}else{
			if(i>=1){
				if(r<y-x[i]){
					printf("%lld ", b);
					return;
				}
				if(b>maxx){
					printf("%lld ", b+sl[i]-sl[min(int(lower_bound(x, x+i, y-r)-x-1), i)]);
					return;
				}
				r-=y-x[i];
				y=x[i];
				if(a[i]<=b){
					b+=a[i--];
					sh=0;
				}
				else{
					k=!k;
					sh++;
				}
			}else{
				printf("%lld ", b);
				return;
			}
		}
		if(sh==2){
			printf("%lld ", b);
			return;
		}
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--){
		int q;
		scanf("%d%d", &n, &q);
		maxx=sr[n+1]=0;
		for(int i=1;i<=n;i++)scanf("%lld", &a[i]);
		for(int i=1;i<=n;i++)scanf("%lld", &x[i]);
		for(int i=1;i<=n;i++)maxx=max(maxx, a[i]);
		for(int i=1;i<=n;i++)sl[i]=sl[i-1]+a[i];
		for(int i=n;i>=1;i--)sr[i]=sr[i+1]+a[i];
		for(int i=1;i<=n;i++)ms[i]=max(ms[i-1], a[i]-sl[i-1]);
		while(q--)if(c>=15&&c<=17)solve1(); 
		else solve2();
		printf("\n");
	}
	return 0;
}
