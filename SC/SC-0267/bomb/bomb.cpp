#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int a[N], b[N];
int cost[N];

struct Node{
	int w;
	int id;
}bomb[N];

int n, q;
int w, r;

bool cmp(Node x, Node y){
	return x.w > y.w;
}

bool check(int mid){
	if (w >= cost[mid]) return true;
	
	return false;
}

signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out","w",stdout);
	int id;
	scanf("%lld",&id);
	
	int T;
	scanf("%lld", &T); 
	
	while(T--){
		scanf("%lld%lld", &n, &q);
		
		for (int i = 1; i <= n; i++) scanf("%lld%lld", &a[i], &b[i]);
		
		for (int i = 1; i <= n; i++){
			bomb[i].w = min(a[i] + a[i - 1] + a[i + 1], b[i]);
			
			bomb[i].id = i;
		}
		
		for (int i = 1; i < n; i++){
			int u, v;
			scanf("%lld%lld", &u, &v);
		}
		
		sort(bomb + 1, bomb + 1 + n, cmp);		
		
		for (int i = 1; i <= n; i++){
			int l = n, r = 1;
			
			l = min(l, bomb[i].id);
			r = max(r, bomb[i].id);
			
			cost[i] = r - l + 1;
		}
		
		while(q--){
			scanf("%lld%lld", &w, &r);
			
			w = w + 1;
			
			if (w >= n){
				
				printf("0 ");
				
				continue;
			}
			
			int l = 1, r= n;
			
			while(l < r){
				int mid = (l + r + 1) >> 1;
				
				if (check(mid)) l = mid;
				else			r = mid - 1;
			} 
			
			printf("%lld ", bomb[l + 1].w);
		}
		
		puts("");
	}
	
	return 0;
}