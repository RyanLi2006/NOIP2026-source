#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*
做法：对于每一组a,b
记二者差为 n
√n 地枚举它的因数，并计算在答案的gcd为该因数的情况下，lcm的值
取min即可，复杂度O(T√nlogn),合适，其中n=|a-b|
*/
ll gcd(ll x,ll y){
	if(x%y==0) return y;
	else return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	ll g=gcd(x,y);
	return x/g*y;
}
int C,T;
void solve(ll a,ll b){
	ll n=abs(a-b);
	ll ans=lcm(a,b);
	for(ll i=1;i<=sqrt(n);i++){
		ll G=i;
		if(n%G==0){
			ll A=(a+G-1)/G;
			ll B=(b+G-1)/G;
			ans=min(ans,G*A*B);
		}
		G=n/G;
		if(n%G==0){
			ll A=(a+G-1)/G;
			ll B=(b+G-1)/G;
			ans=min(ans,G*A*B);
		}
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(abs(a-b)==1) {
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		solve(a,b);
	}
	return 0;
}
/*
特殊性质：
小数据：只需暴力枚举即可
A:
显然有答案为a*b
感觉这个数据是为O(T√a)准备的
打个表，观察最后的最优的x
似乎x从来没有超过|a-b|
所以，特殊数据B是为这个准备的吗？如何证明？
我们假设这个结论是正确的
那么，对于特殊数据C：a-b为质数又说明什么
提示我们对|a-b|进行什么操作?
分解质因数？
假设加了时的gcd为G，此时a=GA,b=GB
那么有：AB互质，且a,b一定有如下形式：a=GA-x,b=GB-x
显然，x<G时最优
结论一：x一定小于最终结果的gcd，即在G已知的情况下，A，B均可求
若指定a<b
那 b-a=G(B-A) ,，也就是说，G一定是 B-A 的因数！！
枚举这个因数是√级别的！
*/