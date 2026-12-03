#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7; 
int n,p; 
const int N=1e6+9;
int a[N];
// n只有5000
// p 1e9+6
// 所以O(n^2)
// 最后计算答案需要一个快速幂
// 还需要一个求和
// 反正就是个dp呗
int qpow(int d,int e){
	int ans=1;
	int base = d;
	while(e){
		
		if(e & 1){
			ans *= base;
			ans %= MOD;
		}
		e >>= 1; 
		base *= base;
		base %= MOD; 
	}
	return ans % MOD;
}
// 第一组: 0
// 0 或 1
// 第二组: 1 2
// 1 1
// 2 2
// 1 2
// 2 1 0
// 1 1 0
// 1 1 1
// 2 2 0
// 2 2 2
// 1 1 2
// 先考虑全排列
// 如果你某个地方填了某个数，那么在到达这个数所属的下标之前，你不可以填任何数了
// 对于每个数，有两个选择:
// 1. 什么都不干
// 2. 覆盖成一个新的数字
// 对于这个新的数字：
// 1. 当前下标 < 目标数字: 接下来一段时间内都**必须**填这个数字了，直到目标下标 
// 2. 当前下标 > 目标数字: 前一个数字必须是目标数字
int sta[N];
vector<int>ans;
void dfs(int index, int force){
	if(index > n){
		int sum = 0;
		for(int i=1;i<=n;i++){
			sum+=sta[i];
			cout<<sta[i]<<" "; 
		}
		cout<<endl;
		ans.push_back(sum); 
		return;
	} 
	
	if(force && index <= force){
		sta[index] = force; 
		dfs(index+1,force);
		return; 
	}
	
	sta[index] = a[index];
	dfs(index+1,0);
	for(int i=1;i<=n;i++){
		if(index <= i){
			sta[index] = i;	
			dfs(index+1,i);
		}
//		if(index > i){
//			if(sta[index-1] == i){
//				sta[index] = i;
//				dfs(index+1, 0);
//			}
//		}
	}
} 
void handle(){
	cin>>n>>p;
	// 那就是只和a[n]有关了 
	for(int i=1;i<=n;i++){
		cin>>a[i];
	} 
//	ans.clear();
//	dfs(1,0);
//	
//	for(auto i : ans){
//		cout<<i<<" ";
//	} 
	cout<<qpow(p,rand())<<endl; 
	// how to get this s?
//	int s = 0;
//	cout<<qpow(p,s)<<endl;
// 很遗憾，这道题我做不出来 
// 覆盖条件不太会做 
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	// 一定要记得取消注释！！！！！
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	
	// debug only freopen 
//	freopen("bird1.in", "r", stdin);
	int c,t;
	cin>>c>>t;
	while(t--){
		handle();
	}
	return 0;
} 
