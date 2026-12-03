//没救了，先写个暴力看 T3 吧。 
#include <bits/stdc++.h>
#define N 500010
#define PII pair<int,int>
using namespace std;
typedef long long LL;
int c , t , n , q;
int a[N] , x[N];
PII nxt[N];
bool flag[N];
inline void solve(){
	scanf("%d%d" , &n , &q);
	for(int i = 1 ; i <= n ; ++i)
		scanf("%d" , &a[i]);
	for(int i = 1 ; i <= n ; ++i){
		scanf("%d" , &x[i]);
//		if(i != 1 && i != n)
//			nxt[i] = {i - 1 , i + 1};
//		if(i == 1)
//			nxt[i] = {-1 , i + 1};
//		if(i == n)
//			nxt[i] = {i - 1 , -1};
	}
	while(q--){
		int b , y , r;
		scanf("%d%d%d" , &b , &y , &r);
		int t , pos = y , flag_ = 1;
		LL ans = b;
		int num = -1;
		for(int i = 1 ; i <= n ; ++i){
			if(x[i] > pos){
				num = i;
				break;
			}
		}
		
		t = x[num] - pos;
		pos = num;
		if(t > r || num == -1){
			printf("%lld " , ans);
			continue;
		}
		if(a[pos] > ans)
			flag_ = (flag_ == 1 ? -1 : 1);
		else{
			ans += a[pos];
			flag[pos] = true;
		}
		
		//printf("x[num]=%d\n" , x[num]);
		while(true){
			if(abs(x[pos + flag_] - x[pos]) > r - t)
				break;
			t += abs(x[pos + flag_] - x[pos]);
			pos += flag_;
			if(pos > n || pos < 1)
				break;
			if(flag[pos])
				continue;
			if(a[pos] > ans)
				flag_ = (flag_ == 1 ? -1 : 1);
			else{
				ans += a[pos];
				//等下，这个是个链表是吧。
				//哦不对好像没什么意义说是。
				//因为每次查询之后都会爆炸。
				//除非你有可持久化链表之类的东西。
				//然后这个东西的复杂度（似乎）还没有保证。
				flag[pos] = true;
			}
			//printf("t=%d , ans = %d , pos = %d\n" , t , ans , pos);
		}
		printf("%lld " , ans);
		for(int i = 1 ; i <= n ; ++i)
			flag[i] = false;
	}
	//其实感觉这个东西是人均题啊。
	//似乎维护一个 st 表做区间 RMQ 然后维护一个区间求和，应该是个树状数组状物就行了。
	//唉完全完蛋了。 
}
int main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	scanf("%d%d" , &c , &t);
	while(t--){
		solve();
		printf("\n");
	}
	return 0;
}
//markdown 没渲染出来没绷住。 
