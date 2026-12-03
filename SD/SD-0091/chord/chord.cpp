#include<cstdio>
#include<algorithm>
using namespace std;
int tc,t;
long long a,b,ans;
void check(long long x) {
	long long ad=(a+x-1)/x*x-a;
	ans=min(ans,(a+ad)/x*(b+ad));
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&tc,&t);
	while(t--) {
		ans=(1ll<<62)-1;
		scanf("%lld%lld",&a,&b);
		if(a==b) {
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		long long c=b-a;
		for(long long i=1;i*i<=c;i++) {
			if(!(c%i)) {
				check(i);
				check(c/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
yellow

ÓÎ¼Ç£ºhttps://www.luogu.com.cn/article/hih6olc3 
*/
