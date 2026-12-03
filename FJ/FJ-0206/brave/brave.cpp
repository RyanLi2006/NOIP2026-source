#include <cstdio>
#include <algorithm>
#include <set>
using namespace std;
typedef long long ll;

int n , q; ll b , r; int y; 
int a[500005] , x[500005];

namespace baoli{
	bool die[500005]; int lt[500005];
	
	inline void solve(){
		int i = upper_bound(x + 1 , x + 1 + n , y) - x;
		int d = 1;
		for(int i = 1;i <= n;i++) die[i] = 0 , lt[i] = -114514;
		while(i >= 1 && i <= n){
			r -= abs(x[i] - y);
			if(r < 0) break;
			y = x[i];
			if(!die[i]){
				if(b < a[i]){
					if(lt[i] == b) break;
					lt[i] = b;
					d = -d;
				}
				else{
					die[i] = 1;
					b += a[i];
				}
			}
			i += d;
		}
		printf("%lld " , b);
	}
}

namespace spc {
	ll qwq[500005] , s[500005];
	
	inline void init(){
		for(int i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
		for(int i = 1;i <= n;i++)
			qwq[i] = max(qwq[i - 1] , a[i] - s[i - 1]);
//		for(int i = 1;i <= n;i++) printf("%d\n" , qwq[i]);
	}
	
	inline void solve(){
		int ans = upper_bound(qwq + 1 , qwq + 1 + n , b) - qwq - 1;
		ans = min((ll)ans  , upper_bound(x + 1 , x + 1 + n , r + y) - x - 1);
		printf("%lld " , b + s[ans]);
	}
}

namespace chm {
	int lt[500005];
	set <pair <int , int> > s;
	
	ll sum[500005];
	int mxl[500005] , mxr[500005];
	inline void init(){
		s.clear();
		for(int i = 1;i <= n;i++) s.insert(make_pair(x[i] , i));
		for(int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
		mxl[0] = mxr[n + 1] = -114514;
		for(int i = 1;i <= n;i++) mxl[i] = max(mxl[i - 1] , a[i]);
		for(int i = n;i >= 1;i--) mxr[i] = max(mxr[i + 1] , a[i]);
		
		for(int i = 1;i <= n;i++) lt[i] = -114514;
	}
	
	int die[500005] , cnt;
	int ooo[500005] , ttt;
	
	inline void solve(){
		cnt = ttt = 0;
		
		int d = 1;
		while(1){
			set <pair <int , int> >::iterator it = d > 0 ? s.upper_bound({y , 0}) : s.lower_bound({y , 0});
			if(d > 0 && it == s.end()) break;
			if(d < 0 && (*(s.begin())).first > y) break;
			if(d < 0) it--;
			int i = (*it).second;
			if(d > 0 && b > mxr[i]){
				if(r < abs(x[i] - y)) break;
				ll rrr = upper_bound(x + 1 + i , x + 1 + n , y + r) - x - 1;
				b += sum[rrr] - sum[i - 1];
				break;
			}
			if(d < 0 && b > mxl[i]){
				if(r < abs(x[i] - y)) break;
				ll lll = upper_bound(x + 1 , x + 1 + i , y - r) - x - 1;
				b += sum[i] - sum[max(0LL , lll - 1)];
				break;
			}
//			printf("%d -> %d\n" , y , i);
			r -= abs(x[i] - y);
			if(r < 0) break;
			y = x[i];
			if(b < a[i]){
				if(lt[i] == b) break;
				lt[i] = b;
				ooo[++ttt] = i;
				d = -d;
				y += d; r--;
//				printf("turn %d %d\n" , d , y);
			}
			else{
				b += a[i];
				die[++cnt] = i;
//				printf("win %d %d\n" , i , b);
				s.erase(it);
			}
		}
		printf("%lld " , b);
		
		for(int i = 1;i <= ttt;i++) lt[ooo[i]] = -114514;
		for(int i = 1;i <= cnt;i++) s.insert({x[die[i]] , die[i]});
	} 
}

int main(void){
//	freopen("qwq.in" , "r" , stdin);
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	int c , T; scanf("%d%d" , &c , &T);
	while(T--){
		scanf("%d%d" , &n , &q);
		for(int i = 1;i <= n;i++) scanf("%d" , &a[i]);
		for(int i = 1;i <= n;i++) scanf("%d" , &x[i]);
		spc::init();
		if(c > 9) chm::init();
		while(q--){
			scanf("%lld%d%lld" , &b , &y , &r);
			
			if(y <= x[1]){
				spc::solve();
				continue;
			}
			if(c > 9) chm::solve();
			else baoli::solve(); 
		} 
		puts(""); 
	} 
}
