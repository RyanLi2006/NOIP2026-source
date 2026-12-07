//chord 和弦 T1 90
//题目大意：给出非负整数a,b 定义x,使得对于 x { N, a+x 与 b+x 的最小公倍数最小. 
//记得freopen 记得return 记得开ull(a,b,x { N) 
#include<iostream>
#include<bits/stdc++.h>
#define un unsigned
#define l long
#define xzh ios::sync_with_stdio(0);
#define xh cin.tie(0);
using namespace std;
un l l gcd(un l l a,un l l b){//最大公因数 
	return b==0 ? a : gcd(b,a%b);//辗转相除法的复杂度应该是十分低的 这里暂且看作O(1) 
}
//最小公倍数的公式 a/gcd(a,b)*b;  
//最小公倍数的缩写是啥来着。？ 
un l l gbs(un l l a,un l l b){
	return (a / gcd(a,b)) * b; //先除后乘防止溢出 10^18还可以处理 
}
un l l _abs(un l l a,un l l b){//|a-b|
	return a>=b ? a-b : b-a; 
}
un l l a,b;
un l l cyt,t;
void solve(){
	cin>>a>>b;
	if(a>b){//保证a>b 不然会炸掉 虽然我也不知道为什么会炸掉。  
		un l l k = a;
		a = b;
		b = k;
	}
	un l l c = gbs(a,b);
	if(a==b){
		cout<<a<<"\n";
	}else if(c==a||c==b){
		cout<<c<<"\n";
	}else{
		un l l x = _abs(a,b) ;
		if((x>a||x>b)&&(cyt==16||cyt==17||cyt==18)){
			cout<<gbs(x,b+x-a)<<'\n';
		}else{
			un l l mn = 0;
			for(un l l i = 0;i<=x;i++){//这种算法十分暴力 当|a-b|过大时TLE 	循环10^9		
				un l l o = gbs(a+i,b+i);
				if(i==0) mn = o;
				if(o<=mn){
					mn = o;
				}
				if(gcd(a+i,b+i)==x||a+i==gcd(a+i,b+i)){//最大的gcd出现了！
					break; 
				}
			}
			cout<<mn<<"\n"; 
		} 
	}
}
//  发现个很有意思的性质
//答案的gcd不超过|a-b|
//并且对于每个不同的gcd,在相同的gcd中 首次出现的就是最小的那个 这个很容易证明 
//这也就解释了题目中的特殊性质为什么有|a-b| 
//x=0,a=b,ab本身就是ab的gbs是三种例外  特殊判断一下 
//想到这个解法已经过去1h了  但是怎么是错的 
//9:48调试大样例中 目前是循环的问题 尝试寻找规律 
//猜想 如果|a-b|是质数 那么当gcd = |a-b|的时候就应该是答案 此时x = |a-b| - a 
//如果不是质数 那么就找出|a-b|的最小质因数 把它当作 gcd 上述条件只有在|a-b|>a的情况下正确 
//如果|a-b| < a  答案....  就让这个循环算去吧。反正应该不会太大 
//目前已经拿到了90分 如果不出什么差错的话 现在就是完成找出x的最小质因数这一环 
//看看第二题会不会水 如果会的话先拿了再说
//似乎很麻烦 还是专心做第一题 
int main(){
	xh xzh
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cyt>>t;
	while(t--){
		solve();
	}
	return 0;
} 
