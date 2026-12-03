#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+10;
struct node{
	int val, idx;
};
node a[N];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%lld %lld", &c, &t);
	while (t--){
		int n, q;
		scanf("%lld %lld", &n, &q);
		for (int i = 1; i <= n; i++){
			scanf("%lld", &a[i].val);
		}
		for (int i = 1; i <= n; i++){
			scanf("%lld", &a[i].idx);
		}
		while (q--){
			int b, y, r;
			scanf("%lld %lld %lld", &b, &y, &r);
			int left = n, right = n+1;
			for (int i = 1; i <= n; i++){
				if (a[i].idx > y){
					left = i-1, right = i;
					break;
				}
			}
			bool dir = 1;
			while (r > 0){
				if (dir && r > 0){
					while (right <= n && a[right].val <= b){
						if (a[right].idx-y > r){
							r = 0;
							break;
						}
						r -= (a[right].idx-y);
						y = a[right].idx;
						b += a[right].val;
						right++;
					}
					if (right> n){
						r = 0;
					}else{
						r -= (a[right].idx-y);
						y = a[right].idx;
						dir = 0;
						if (left <= 0 || a[left].val > b) r = 0;
					}
				}else if (r > 0){
					while (left>0 && a[left].val <= b){
						if (y - a[left].idx > r){
							r = 0;
							break;
						}
						r -= (y - a[left].idx);
						y = a[left].idx;						
						b += a[left].val;
						left--;
					}
					if (left <= 0){
						r = 0;
					}else{
						r -= (y - a[left].idx);
						y = a[left].idx;
						dir = 1;
						if (right > n || a[right].val > b) r = 0;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}
