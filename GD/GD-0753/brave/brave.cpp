#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],b,y,d,e,f,l,r,m,pd,maxn[500005],sum[500005],ans[500005];
void work1(){
	while(t--){
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
		}
		for(int i = 1; i <= n; i++){
			scanf("%lld", &x[i]);
		}
		for(int i = 1; i <= q; i++){
			scanf("%lld%lld%lld", &b, &y, &d);
			l = 1;
			r = n;
			e = n + 1;
			while(l <= r){
				m = (l + r) / 2;
				if(x[m] >= y){
					e = m;
					r = m - 1;
				}
				else{
					l = m + 1;
				}
			}
			f = e-1;
			while(1){
				pd = 0;
				while(e <= n){
					d -= (x[e] - y);
					y = x[e];
					if(b >= a[e] && d >= x[e] - y){
						b += a[e];
						e++;
						pd = 1;
					}
					else{
						break;
					}
				}
				if(e > n){
					break;
				}
				while(f >= 1){
					d -= (y - x[f]);
					y = x[f];
					if(b >= a[f] && d >= y - x[f]){
						b += a[f];
						f--;
						pd = 1;
					}
					else{
						break;
					}
				}
				if(f < 1){
					break;
				}
				if(pd == 0){
					break;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
void work3(){
	while(t--){
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
		}
		for(int i = 1; i <= n; i++){
			scanf("%lld", &x[i]);
		}
		x[0] = x[1];
		e = 0;
		for(int i = 1; i <= n; i++){
			ans[i] = ans[i-1] + a[i];
			maxn[i] = maxn[i-1];
			sum[i] = sum[i-1] + (x[i] - x[i-1]);
			if(e < a[i]){
				maxn[i] += (a[i] - e);
				e = a[i];
			}
			e += a[i];
		}
		for(int i = 1; i <= q; i++){
			scanf("%lld%lld%lld", &b, &y, &d);
			l = 1;
			r = n;
			d -= (x[1] - y);
			y = x[1];
			e = 0;
			while(l <= r){
				m = (l + r) / 2;
				if(b >= maxn[m] && d >= sum[m]){
					e = m;
					l = m + 1;
				}
				else{
					r = m - 1;
				}
			}
			cout << b + ans[e] << " ";
		}
		cout << "\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld", &c, &t);
	if(c >= 15 && c <= 17){
		work3();
	}
	else{
		work1();
	}
	return 0;
}
