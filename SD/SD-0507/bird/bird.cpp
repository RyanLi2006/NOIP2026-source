#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5010,mod = 1e9 + 7;
int c,T;
int n,p,a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&p);
		for(int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
		}
		printf("%lld\n",n * (n + 1) / 2);
	}
	return 0;
}
