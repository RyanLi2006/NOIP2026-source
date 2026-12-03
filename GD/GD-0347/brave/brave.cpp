#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int n , q , a[N] , x[N];
int ef(int y){
	int l = 1 , r = n+1;
	while(l < r){
		int mid = (l + r) >> 1;
		if(x[mid] >= y) r = mid;
		else l = mid + 1; 
	}
	return l;
}
ll query(ll b , int y , ll r){
	int v = ef(y);
	int u = v - 1;
	r -= x[v] - y;
	while(r >= 0){
		if(v == n+1) return b;
		while(r >= 0 && b >= a[v]){
			b += a[v];
			r -= x[v+1] - x[v];
			v++;
			if(v == n+1) return b;
		}
		r -= x[v] - x[u];
		if(u == 0) return b;
		while(r >= 0 && b >= a[u]){
			b += a[u];
			r -= x[u] - x[u-1];
			u--;
			if(u == 0) return b;
		}
		r -= x[v] - x[u];
		if(a[u] > b && a[v] > b) return b;
	}
	return b;
}
void mian(){
	scanf("%d%d" , &n , &q);
	for(int i = 1;i <= n;i++) scanf("%d" , &a[i]);
	for(int i = 1;i <= n;i++) scanf("%d" , &x[i]);
	x[0] = -1e9 - 1;
	x[n+1] = 1e9 + 1;
	a[0] = a[n+1] = 1e9 + 1;
	int b , y;
	ll r;
	for(int i = 1;i < q;i++){
		scanf("%d%d%lld" , &b , &y , &r);
		printf("%lld " , query(b,y,r));
//		cout << n;
	}
	scanf("%d%d%lld" , &b , &y , &r);
	printf("%lld\n" , query(b,y,r));
}
int main(){
	
	freopen("brave2.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	
	int c , T;
	scanf("%d%d" , &c , &T);
	while(T--) mian(); 
	
	fclose(stdin);
	fclose(stdout);

	return 0;
}

