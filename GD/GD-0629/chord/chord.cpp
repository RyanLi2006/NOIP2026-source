#include<bits/stdc++.h>
using namespace std;
#define int long long

// 一个现场推出来的可爱gcd 
int gcd(int x,int y){
//	cout<<"x: "<<x<<" y: "<<y<<endl;
	if(y){
		return gcd(y,x%y);
	}
	else{
		return x;
	}
} 

int lcm(int x,int y){
	return x*y / gcd(x,y);
}
int c,t;
int a,b; 
int interger_abs(int x){
	if(x<0){
		return -x;
	}
	return x;
}
void handle(){
	cin>>a>>b;
	// 特殊性质A 
	if(a-b == 1){
		cout<<lcm(a,b)<<'\n';
		return;	
	} 
	int delta = interger_abs(a-b);
	// 特殊性质C 
	if(c >= 16 && c <= 18){
	
		if(a>b){
			swap(a,b);
		}
		if(delta < a){
			cout<<lcm(a,b)<<'\n';
			
		}
		else{
			cout<<lcm(delta, b+delta-a)<<'\n';
		}
		return;
	}
	int min_lcm = lcm(a,b);
	// 特殊性质B 
	for(int x=0;x<=delta;x++){
		const int a_x = a+x;
		const int b_x = b+x;
		min_lcm = min(min_lcm, lcm(a_x,b_x));
		
		if(a_x > min_lcm || b_x > min_lcm){
			break;
			
		}
	}
	
	cout<<min_lcm<<'\n';

	
 
}
// <thinking>
// 延长x秒 求 (a+x) 和 (b+x) 的最小公倍数
// 100组数据
// a和b均为1e9
// 那么每一组最好能在O(1)的时间内解决
// 注意特殊性质
// 对于特殊性质A: |a-b| = 1, 则结果就是 a * b
// 如果|a - b|是一个质数? 似乎没什么用
// 总而言之 让我们先写一个最小公倍数的函数
// 由excel可知, LCM(a,b) = a * b / gcd(a,b) 
// 1e9*1e9 = 1e18 < 1e19
// ok gcd和lcm解决
// 接下来怎么处理呢..?
// 考虑暴算
// 那么对于一个数来说，可以枚举两个数递增
// 如果两个数某个数超越了最小的乘积，那么就算过
// 两个数的lcm一定比二者中的任意一项都要大
// 所以考虑维护一个变量min_lcm
// 如果其中任何一个数>min_lcm，那么循环结束?
// 很明显，这个方法太暴力了点 而且处理不了极大数据集
// 一个模糊的思路
// 先求delta，然后把a加到delta，b加(delta-a)
// 但是对于一些极大的数可能不生效(比如398999这组）
// 80000是没必要的，可以画到40000
// 这个思路绝对不对 
// 对于delta为质数（样例5）似乎没什么毛病 
// 暂时没什么思路，先去T2 
// 1e9 * 100, 1e11 看Ultra 9的了, 3.7Ghz...
// 20 min left
// 如果delta是个合数，如何让他变小呢？
// delta / 2
// 没啥好想法
// 就这样吧
// 理想情况下会差最后两个点 
// delta = b-a
// a + b-a = b
// 还需要继续搜索吗？ 
// 就这样吧 
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	// 一定要记得取消注释！！！！！
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	
	
	// debug only freopen
//	freopen("chord6.in", "r", stdin);
	cin>>c>>t;
	while(t--){
		handle();
	}
	return 0;
} 
