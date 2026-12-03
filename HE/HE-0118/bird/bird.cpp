#include <bits/stdc++.h>
#define N 5010
#define P 1000000007
using namespace std;
typedef long long LL;
int c , t , n , p;
int a[N];
LL ans;
set<vector<int>> s;
LL qp(LL a , LL b){
	LL res = 1;
	while(b){
		if(b & 1)
			res = res * a % P;
		a = a * a % P;
		b >>= 1;
	}
	return res;
}
inline void dfs(int x , vector<int> b){
	if(s.find(b) == s.end()){
		LL res = 0;
		for(auto i : b)
			res += i;
		s.insert(b);
		ans += qp(p , res);
		ans %= P;
		for(int i = 1 ; i <= n ; ++i)
			printf("%d " , b[i]);
		printf("\n");
	}
	if(x == n + 1)
		return;
	for(int l = 1 ; l <= x ; ++l){
		for(int r = x ; r <= n ; ++r){
			for(int i = l ; i <= r ; ++i)
				b[i] = x;
			dfs(x + 1 , b);
			for(int i = l ; i <= r ; ++i)
				b[i] = a[i];
		}
	}
}
int main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	//printf("%lld\n" , qp(2 , 3));
	scanf("%d%d" , &c , &t);
	while(t--){
		ans = 0;
		s.clear();
		scanf("%d%d" , &n , &p);
		bool flag = true;
		for(int i = 1 ; i <= n ; ++i){
			scanf("%d" , &a[i]);
			if(a[i] != 0)
				flag = false;
		}
		if(flag)
			ans += 1;
		vector<int> b(n + 1);
		for(int i = 1 ; i <= n ; ++i)
			b[i] = a[i];
//		for(int step = 1 ; step <= n ; ++step){
//		for(int x = 1 ; x <= n ; ++x){
//			for(int l = 1 ; l <= x ; ++l){
//				for(int r = x ; r <= n ; ++r){
//					LL res = 0;
//					for(int i = 1 ; i <= n ; ++i){
//						if(i >= l && i <= r)
//							res += x,
//							b[i] = x;
//						else
//							res += b[i];
//					}
//					if(s.find(b) == s.end()){
//						s.insert(b);
//						ans += qp(p , res);
//						ans %= P;
//						for(int i = 1 ; i <= n ; ++i)
//							printf("%d " , b[i]);
//						//printf("\nres=%d\nans=%d\n" , res , ans);
//						printf("\n");
//					}
//				}
//			}
//			printf("step:%d ans:%lld\n" , step , ans);
//		}
//		}
		dfs(1 , b);	
		printf("%lld\n" , ans);
	}
	return 0;
}

