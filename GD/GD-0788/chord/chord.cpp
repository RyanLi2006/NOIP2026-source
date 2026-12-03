#include<bits/stdc++.h>
#define int long long
using namespace std;
int T;
int n,m,minn;
int gcd(int x, int y){
	while(y != 0){
		int t = x % y;
		x = y;
		y = t;
	}
	return x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld",&T);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		if(n > m){
			swap(n, m);
		}
		if(n == 1){
			printf("%lld\n",max(n,m));
		} else if(m - n == 1){
			int t = n * m;
			printf("%lld\n",t);
		} else if(m % n == 0){
			printf("%lld\n",m);
		} else if(n * 2 > m){
			int t = gcd(n, m);
			t = n * m / t;
			printf("%lld\n",t);
		} else{
			int l = 2, r = 1000000000;
			while(l + 1 < r){
				int mid = (l + r) / 2;
				int t = n * mid;
				if(m > t){
					l = mid;
				} else{
					r = mid;
				}
			}
			int ans = 1e18;
			for(int i = l, j = 1; i >= 2; i--, j++){
				int tt = i * n;
				tt = m - tt;
				if(tt % (i - 1) == 0){
					ans = min(ans, tt / (i - 1) + m);
					if(tt / (i - 1) == 1){
						break;
					}
				}
				if((m + j) % (n + j) == 0){
					ans = j + m;
					break;
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
