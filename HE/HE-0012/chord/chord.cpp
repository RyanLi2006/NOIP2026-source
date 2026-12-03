#include<bits/stdc++.h>
#define ll long long 
using namespace std;

ll c,t,a,b,k,ans;

inline void work(ll k,ll t){
	
	ll p=(a+t-1)/t,q=p+k/t;
	ans=min(ans,p*q*t);
	
	return;
}

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		
		cin>>a>>b;
		if(a>b) swap(a,b);
		
		ans=a*b/__gcd(a,b),k=b-a;
		for(ll t=1;t*t<=k;t++) if(k%t==0) work(k,t),work(k,k/t);
		
		cout<<ans<<'\n';
	}
	
	return 0;
}

/*

给出 x 和 y，对于所有非负整数 k，求出 lcm(x+k,y+k) 的最小值。
t\le 100，1,b\le 10^9 

这个数据范围...首先考虑根号算法，比如枚举因数。 
1~9 全部枚举到两倍即可，
A 任何相邻数一定两两互质，加了没用。
B |a-b|\le 10^4 啊...... 这个也可以直接枚举了喵
C |a-b| 是质数啊......

这个是不是启示我们 |a-b| 是不变的喵
a*b/gcd(a,b) 

lcm(b,a)=lcm(b,b+k)（k=a-b） 

我们猜测最小情况下 b+k 一定是 b 的倍数。 
坏了最后一个大样例错了喵呜呜呜呜 

继续吧。首先，b' > 原来的 a 的时候感觉上一定是不优的。 
哦我知道了（？

设 gcd(b,b+k)=t，pt=b,qt=b+k
则有 q-p=k/t
最大公因数不变的情况下，最小公倍数只和两数大小有关。

也就是选择最小的 p 使得 pt>=b。 
*/
