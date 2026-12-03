#include <iostream>
using namespace std;
int C,t,n,d,a[5001],sa[5001];
long long p,c;
long long ksm(long long s){
	if(!s) return 1;
	long long r = ksm(s >> 1);
	if(s & 1) return r * r % 1000000007 * p % 1000000007;
	return r * r % 1000000007;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--){
		scanf("%d%lld",&n,&p);
		for(int i = 1;i <= n;i++){
			scanf("%d",&a[i]);
			sa[i] = sa[i - 1] + a[i];
		}
		c = 0;
		for(int i = 1;i <= n;i++){
			for(int j = i;j <= n;j++){
				d = j - i + 1;
				for(int k = i;k <= j;k++){
					if(p == 1) c = (c + 1) % 1000000007;
					else c = (c + ksm(k * d + sa[n] - sa[j])) % 1000000007;
				}
			}
		}
		printf("%lld\n",(c + ksm(sa[n])) % 1000000007);
	}
	return 0;
}
