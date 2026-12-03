//big#Surprise@26
//哀兵必胜 
//电脑的时间应该是差 8min 左右，就当 10min 就好了 
//不对我可以调啊，现在好了 
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int c , t , a , b;
LL lcm(int x , int y){
	return (1LL * x * y) / __gcd(x , y);
}
//inline void calc(int a , int b){
//	LL ans = LLONG_MAX , res = -1;
//	int n = sqrt(max(a , b)) + 1;
//	for(int x = 0 ; x <= n ; ++x){
//		LL num = lcm(a + x , b + x);
//		if(num < ans)
//			ans = num , res = x;
//	}
//	printf("%lld : %lld\n" , res , ans);
//}
//inline void bl(int a , int b){
//	LL ans = LLONG_MAX , res = -1;
//	for(int x = 0 ; x <= max(a , b) ; ++x){
//		LL num = lcm(a + x , b + x);
//		if(num < ans)
//			ans = num , res = x;
//	}
//	printf("%lld : %lld\n" , res , ans);
//}
inline void solve(int a , int b){
	if(a > b)
		swap(a , b);
	int num = b - a;
	if(num == 1){
		printf("%lld\n" , 1LL * a * b);
		return;
	}
	if(num == 0){
		printf("%d\n" , a);
		return;
	}
	int N = sqrt(num) + 1 , res = INT_MIN;
	for(int i = 1 ; i <= N ; ++i){
		if(num % i == 0 && num / i >= a)
			res = max(res , i);
		if(num % i == 0 && i >= a)
			res = max(res , num / i);
	}
	if(res == INT_MIN){
		printf("%lld\n" , lcm(a , b));
		return;
	}
	printf("%lld\n" , num + num / res);
}
int main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	//完了为什么 T1 是数论啊
	//给定 a,b，求 x 最小化 lcm(a+x,b+x)
	//哦哦，这个最大是根号的吗。
	//我口胡对了吗。
	//O(t*sqrt(n)*log n)?
	//但是这个似乎是 1e8 的，然后特殊性质也没用上。
	//哦这个显然假飞了吧。 
	//但是看这个数据规模应该不能是 O(t log n) 吧。 
	//唉我好弱啊。
	//不是，这大样例？ 
	//完了我怎么想了这么久了……
	//我真的不能再输了…… 
	//我似乎想到了。 
	//找到一个 n 满足 a<=b/n
	//然后答案就是 n(b-a)/(n-1) 的最小值。 
	//钦定 b > a。 
	//我真的不知道该说自己什么了。
	//O(t\sqrt(a-b)) 
	//很好。
	//又假了。
	//我是不是没救了。 
	//跳了。 
	scanf("%d%d" , &c , &t);
	while(t--){
		scanf("%d%d" , &a , &b);
		solve(a , b);
		//calc(a , b);
	}
	return 0;
}
//999999874
//999999937
//1999999874
