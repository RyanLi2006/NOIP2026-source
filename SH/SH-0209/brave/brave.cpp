#include<bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

const long long SMALL_MAXN = 2e3 + 100;
const long long MAXN = 6e5 + 100;

long long att[MAXN];
long long pos[MAXN];

long long n, t, c, q;
long long b, y, r;

//long long __check__[MAXN], __check__adr__ = 0, __check__size__ = 0, __getll__;
//#define save(__) (__check__[__check__size__ ++] = __)

long long find(long long x){
	long long ll = 0, rr = n;
	while(ll < rr){
		long long mid = (ll + rr) / 2;
		if(pos[mid] == x){
			ll = rr = mid;
		}else if(pos[mid] > x){
			rr = mid;
		}else{
			ll = mid + 1;
		}
	} 
	
	return ll;
} 

void spe_solve(){
	
	for(; q; q --){
		scanf("%lld%lld%lld", &b, &y, &r);
		
		long long j = find(y);
		long long k = j - 1;
		
		bool dir = true;
		long long specut = 0;
		while(specut < 2){
			if(dir){
				if(j >= n){
					break;
				}
				if(r < pos[j] - y){
					break;
				}
				r -= pos[j] - y;
				y = pos[j];
				if(b >= att[j]){
					b += att[j];
					j += 1;
					specut = 0;
				}else{
					dir = !dir;
					specut ++;
				}
			}else{
				if(k < 0){
					break;
				}
				if(r < y - pos[k]){
					break;
				}
				r -= y - pos[k];
				y = pos[k];
				if(b >= att[k]){
					b += att[k];
					k -= 1;
					specut = 0;
				}else{
					dir = !dir;
					specut ++;
				}
			}
		} 
		printf("%lld ", b);
	}
	printf("\n");
}

long long leastB[MAXN], sumB[MAXN];

long long findC(long long x){
	long long ll = 0, rr = n;
	while(ll < rr){
		long long mid = (ll + rr) / 2;
		if(leastB[mid] <= x){
			ll = mid + 1;
		}else{
			rr = mid;
		}
	} 
	
	return ll;
} 

void spe_solveC(){
	
	leastB[0] = sumB[0] = att[0];
	for(int i = 1; i < n; i ++){
		leastB[i] = att[i] - sumB[i - 1];
		leastB[i] = max(leastB[i], leastB[i - 1]);
		sumB[i] = sumB[i - 1] + att[i];
	}
	
	for(; q; q --){
		scanf("%lld%lld%lld", &b, &y, &r);
		
		long long qwq = min(findC(b), find(y + r + 1));
		if(qwq != 0) b += sumB[qwq - 1];
		
		printf("%lld ", b);
	}
	printf("\n");

}

int main(){
	freopen("brave.in", "r", stdin); 
	freopen("brave.out", "w", stdout);
	
	scanf("%lld", &c);scanf("%lld", &t);
	for(long long i = 0; i < t; i ++){
		scanf("%lld%lld", &n, &q);
		
		
		for(long long i = 0; i < n; i ++) scanf("%lld", &att[i]);
		for(long long i = 0; i < n; i ++) scanf("%lld", &pos[i]);
		
		if(n < SMALL_MAXN){
			spe_solve();
			continue;
		}
		
		if(c >= 15 && c <= 17){
			spe_solveC();
			continue;
		}
	}
	
	
//	fclose(stdin);
//	freopen("brave6.ans", "r", stdin);
//	while(cin >> __getll__){
//		if(__check__adr__ >= __check__size__){
//			printf("OLE!\n");
//			return 0;
//		}
//		if(__check__[__check__adr__ ++] != __getll__){
//			printf("Wrong Answer!\nIn line %lld, wanted %lld but get %lld.\n", __check__adr__, __getll__, __check__[__check__adr__ - 1]);
//			return 0;
//		}
//	}
//	if(__check__adr__ < __check__size__ - 1){
//		printf("ULE!\n");
//		return 0;
//	}
//	printf("Accepted.\n");
	
	return 0;
} 
