#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int n,q,c,T,b,y,t,l,r,mid,face,maxx;
int a[N],x[N],need[N],sum[N];
bool fake[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		maxx = 0;
		for(int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
//			need[i] = max(need[i - 1] + a[i] - (a[i - 1] + need[i - 1]),need[i - 1]);
//			maxx = max(maxx,a[i]);
		}
		for(int i = 1;i <= n;i++){
			scanf("%lld",&x[i]);
//			sum[i] = sum[i - 1] + x[i];
		}
		x[n + 1] = 1e9 + 7;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&t);
			l = 0,r = n + 1,face = 1;
//			if(15 <= c && c <= 17){
//				while(l < r){
//					mid = ((l + r) / 2);
//					if(need[mid] <= b && (x[1] - y + sum[mid]) <= r) l = mid + 1;
//					else r = mid;
//				}
//				if(q) printf("%lld ",l - 1);
//				else printf("%lld",l - 1);
//			}
			while(l < r){
				mid = ((l + r) / 2);
				if(x[mid] < y) l = mid + 1;
				else r = mid;
			}
			if(l == 0) r = 1;
			else l--;
			while(t > 0){
				if(l > 0 && r <= n && b < a[l] && b < a[r]) break;
				if(face && r <= n){
					if(abs(y - x[r]) > t) break;
					t -= abs(y - x[r]);
					y = x[r];
					if(b < a[r]) face = 0;
					else{
						b += a[r];
						r++;
					}
				}
				else if(!face && l > 0){
					if(abs(y - x[l]) > t) break;
					t -= abs(y - x[l]);
					y = x[l];
					if(b < a[l]) face = 1;
					else{
						b += a[l];
						l--;
					}
				}
				else break;
			}
			if(q) printf("%lld ",b);
			else printf("%lld",b);
		}
		puts("");
	}
	return 0;
}
