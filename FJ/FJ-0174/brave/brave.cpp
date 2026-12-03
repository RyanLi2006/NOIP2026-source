#include<bits/stdc++.h>
using namespace std;
int c, t, n, q;
long long x[500009], a[500009];
long long b, y, r;
long long p[500009];
bool k[500009];
int L;
long long preA[500009], f[500009];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &q);
		for(int i=1; i<=n; i++){
			scanf("%lld", &a[i]);
		}
		for(int i=1; i<=n; i++){
			scanf("%lld", &x[i]);
		}
		for(int i=1; i<=n; i++){
			k[i] = false;
		}		
		x[0] = 0xff3f3f3f3f3f3f3f;
		x[n+1] = 0x3f3f3f3f3f3f3f3f;
		if(15 <= c && c <= 17){
			for(int i=1; i<=n; i++){
				f[i] = f[i-1] + a[i];
				preA[i] = preA[i-1];
				long long T = a[i] - preA[i-1] - f[i-1];
				if(T > 0){preA[i] += T;}
			}
			while(q--){
				scanf("%lld%lld%lld", &b, &y, &r);
				long long pA = upper_bound(preA + 1, preA + n, b) - preA - 1;
				long long pX = upper_bound(x + 1, x + n, y + r) - x - 1;
				if(pA > pX){pA = pX;}
				printf("%lld ", b + f[pA], pX);
			}
		}else{
			while(q--){
				scanf("%lld%lld%lld", &b, &y, &r);			
				long long i = lower_bound(x + 1, x + n + 1, y) - x;
				r -= x[i] - y;
				bool d = true, LDF = false, RDF = false;
				while(r >= 0){
					if(b < a[i]){
						if(d){RDF = true;}
						else{LDF = true;}
						d = !d;
					}else{
						LDF = false;
						RDF = false;
						if(!k[i]){
							b += a[i];
							k[i] = true;
							p[++L] = i;
						}
					}
					if(LDF && RDF){
						break;
					}
					if(d){
						r -= x[i+1] - x[i];
						i++;
					}else{
						r -= x[i] - x[i-1];
						i--;
					}
				}
				printf("%lld ", b);
				for(; L>=1; L--){
					k[p[L]] = false;
				}
			}
		}
		putchar('\n');
	}
	return 0;
}
