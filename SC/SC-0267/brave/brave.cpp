#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int a[N], x[N];

int n, q;

namespace Case1{
	void work(){
		int T;
		scanf("%lld", &T);
		
		while (T--){
			scanf("%lld%lld", &n, &q);
			
			for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
			
			for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
			
			while (q--){
				int b, y, r;
				int head = 0, tail = n + 1;
				int to = 1;
					
				scanf("%lld%lld%lld", &b, &y, &r);
				
				for (int i = 1; i <= n; i++){
					if (y < x[i]){
						head = i - 1;
						tail = i;
												
						break;
					}
				}
				
				while(r != 0){
					if (to == 1){//沿正方向 
						if (tail == n + 1 || r < (x[tail] - y)) break;
						r -= (x[tail] - y);
						y = x[tail];
						
						if (b >= a[tail]){
							b += a[tail];
							
							tail++;
						} 
						else to = -1;
					}
					else if (to == -1){//沿负方向 
						if (head == 0 || r < (y - x[head])) break;
						r -= (y - x[head]);
						y = x[head];
						
						if (b >= a[head]){
							b += a[head];
							
							head--;
						}
						else to = 1;
					}
					
					//两边都打不过 
					if (b < a[head] && b < a[tail])	break;			
				}
				
				printf("%lld ", b);
				
			}
			
			puts("");
		}
	}
}

namespace CaseC{
	int need[N];
	int prea[N]; 
	int b, y, r;

	bool check(int mid){
		if (b < need[mid] || x[mid] - y > r) return false;
		
		return true;
	}

	void work(){
		int T;
		scanf("%lld", &T);
		
		while (T--){
			scanf("%lld%lld", &n, &q);
			
			for (int i = 1; i <= n; i++){
				scanf("%lld", &a[i]);	
				prea[i] = prea[i - 1] + a[i];
			} 
			
			for (int i = 1; i <= n; i++){
				scanf("%lld", &x[i]);
			} 
			
			for (int i = 1; i <= n; i++){
				if (need[i - 1] + prea[i - 1] >= a[i]) need[i] = need[i - 1];
				else								   need[i] = a[i] - prea[i - 1];
			}
			
			while (q--){
				scanf("%lld%lld%lld", &b, &y, &r);
				
				int l = 0, r = n;
				while (l < r){
					int mid = (l + r + 1) >> 1;
					if (check(mid)) l = mid;
					else			r = mid - 1;
				}
				
				printf("%lld ", b + prea[l]);
			}
			
			puts("");
		}
	}
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int id;
	scanf("%lld", &id);
	
	if (id >= 15 && id <= 17) CaseC::work();
	else 					  Case1::work();
	return 0;
}