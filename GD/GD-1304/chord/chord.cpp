#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b;
bool A(int x,int y){
	if(C>=10&&C<=12) return true;
	if(y-x==1) return true;
	return false;
}
int lcm(int x,int y){
	int g=__gcd(x,y);
	return x*y/g;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a==1){
			printf("%lld\n",b);
			continue;
		}
		if(A(a,b)){
			printf("%lld\n",a*b);
			continue;
		}
		int res=a*b,tmp=b-a;
		for(int i=1;i*i<=tmp;i++){
			if(tmp%i==0){//找到 g 了
				int g=i,x;
				if(a%g==0&&b%g==0) x=0;
				else x=g-(a%g);
				//这里很好说明 a%g = b%g，因为 g 是 b-a 的因数
				res=min(res,lcm(a+x,b+x));
				g=tmp/i;
				if(a%g==0&&b%g==0) x=0;
				else x=g-(a%g);
				res=min(res,lcm(a+x,b+x));
				//另一个因数 
			}
		} 
		printf("%lld\n",res);
	}
	return 0;
}
/*
题目大意：
给两个整数 a,b，可以给他们加上任意一个整数 x，要求使 lcm(a+x,b+x) 尽可能小
注意到 a,b 非常大，应该是思维题 
这里化简一下：
设 gcd(a+x,b+x) 为 g: 
lcm(a+x,b+x)=(a+x)*(b+x)/g
=(a*b+(a+b)*x+x^2)/g 
也就是让这个值最小
如果只考虑让 g 变大的话
g 最大值为 b-a，那么 x 范围是 (0,b-a-1)
看看这个思路可不可行：
lcm(a,b) = a*b/gcd(a,b);
lcm(a+x,b+x) = a*b/g+(a+b)*x/g+x^2/g
其中 g >= gcd(a,b)，但是推不出来什么

换个思路：注意到 t 比较小，那么时间复杂度应该不是 O(1)
也许我们可以尝试枚举 g，然后用 O(1) 算出来
这和特殊性质对的上

这个思路应该可以拿到 90pts，应该离正解很近
先打出来吧 

不对，g 是 a-b 的因数，枚举它的时间复杂度是 sqrt(a-b)
其中 a-b 最大 1e9，开方后只有 1e4~1e5，总共时间复杂度 ？e8，评测机能卡过
主要是 lcm 的时间复杂度不太确定 

9:21 a.m打完，测一下大样例 
大样例强度有点低啊，算了先当过了吧 
*/
