#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;
int c,T,n,q;
int a[N],x[N],b1[N],b2[N],b[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i = 1;i <= n;i++) scanf("%lld",&a[i]);
		for(int i = 1;i <= n;i++) scanf("%lld",&x[i]);
		int b,y,r;
		if(c == 1 || c == 2 || c == 4 || c == 5 || c == 6){
			while(q--){
				scanf("%lld%lld%lld",&b,&y,&r);
				if(y > x[n]){
					printf("%lld ",b);
					continue;
				}
				int l = 1;
				while(x[l] < y) l++;
				int face = 1,lp = l - 1,rp = l;
				for(int i = 1;i <= r;i++){
					if(face == 1) y++;
					else if(face == 0) y--;
					if(y == x[lp] && lp >= 1){
						if(b >= a[lp]) b += a[lp],lp--;
						else face = 1 - face;
					}else if(y == x[rp] && rp <= n){
						if(b >= a[rp]) b += a[rp],rp++;
						else face = 1 - face;
					}
				}
				printf("%lld ",b);
			}
		}else if(c >= 15 && c <= 17){
			for(int i = 1;i <= n;i++){
				b1[i] = b2[i] = a[i] + b2[i - 1];
				if(b2[i] < b2[i - 1]) b2[i] = b2[i - 1];
			}
			while(q--){
				scanf("%lld%lld%lld",&b,&y,&r);
				int lp = 0,rp = n,ans = 0;
				while(lp <= rp){
					int mid = (lp + rp) >> 1;
					if(r >= x[mid] - y && b >= b2[mid]) lp = mid + 1,ans = mid;
					else rp = mid - 1;
				}
				printf("%lld ",b + b1[ans]);
			}
		}
		printf("\n");
	}
	return 0;
}
