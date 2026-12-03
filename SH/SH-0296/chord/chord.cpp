#include<bits/stdc++.h>
using namespace std;
const long long N = 1e18 + 5;
const long long M = 1e6 + 5;
long long a,b;
long long c,t;
long long ans;
long long x;

long long cal(long long x,long long y){
	//防止溢出 
	long long tmp = __gcd(x,y);
	x /= tmp;
	x *= y;
	return x;
}

//最小公倍数可拆分为(ab)/gcd(a,b)
//可将x加入得
//h(x) = (a + x)(b + x)/gcd(a + x,b + x) 
//f(x) = (a + x)(b + x) 在定义域上严格增
//g(x) = gcd(a + x,b + x)具有周期性，其周期长度为abs(a - b)
//综上可知能形成最小公倍数的x在g(x)第一个周期内

//称g(x)与g(0)的差的绝对值为ΔU，f(x) 与f(0)的差的绝对值为Δt，当f(x)/g(x)最小时最小公倍数最小 
//f(x)可化为x^2 + x (a + b)，其与x轴交点在(0,0)与(-a-b,0)上，因a,b>0所以-a-b<0
//p(x) = f(x) - f(x - 1),p(x) - p(x - 1)恒为2
//p(x) = a + b + 2x - 1
//f(1) - f(0) = p(1)的值为a + b + 1

//当 Δt * U - ΔU * t < 0时最小公倍数小于初始的最小公倍数，且其绝对值越大（负数）最小公倍数越小 
long long cir;
long long mi = N;
long long tmp;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		mi = N;
		tmp = 0;
		cin>>a>>b;
		cir = abs(a - b);
		if(cir > 1e6){
			for(int i = 0;i <= 2e5;i++){
				tmp = cal(a + i,b + i); 
				if(tmp <= mi){
					mi = tmp;
				}
			}
			
			for(int i = cir;i >= cir - 2e5;i--){
				tmp = cal(a + i,b + i); 
				if(tmp <= mi){
					mi = tmp;
				}
			}			
		}
		else{
			for(int i = 0;i <= cir;i++){
				tmp = cal(a + i,b + i); 
				if(tmp <= mi){
					mi = tmp;
				}
			}			
		}

		cout<<mi<<endl;
	}
	
	return 0;
}

