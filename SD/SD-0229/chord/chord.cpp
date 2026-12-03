//chord.cpp

/*
多测t<=100 

给出两个数a,b<=1e9（程序假设a<=b），选择一个非负整数x，最小化 lcm(a+x,b+x) 

初始答案为lcm(a,b)=a*b/gcd(a,b)，调整后答案为lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x)
若要使得调整后的答案更小，显然(a+x)*(b+x)一定>lcm(a,b)，所以只可能是gcd(a+x,b+x)更大，才能补上这个缺口 

看特殊性质也可以知道，答案肯定与a-b有关。还有一个性质是+x之后a-b的值不变。

思考一下b-a(>=0)有什么意义？如果想象成在数轴上跳跃，则b每次都比a多跳b-a的距离，a要多跳的步数为a/(b-a)
设lcm(a,b)=na=mb(n>m)，则m(b-a)=(n-m)a，(n-m)/m=(b-a)/a，

---------------

a,b<=1000
x上界为max(a,b)，直接枚举时间复杂度为 O( t * max(a,b) )

特殊性质A：|a-b|=1
答案为a*b 

特殊性质B：|a-b|<=1e4
通过特殊性质A打表出的答案，加上一些样例佐证，不妨大胆假设 x<=|a-b|。这样就可以枚举了 

特殊性质C：a-b为质数
猜测答案为2*(b-a) 

即原答案=lcm(a,b)=a*b
观察小样例发现很多时候答案都是2*(b-a)，但也有例外
思考一下a,b如果不互质会有什么情况？设gcd(a,b)=k，则k|a,k|b，那么就可以看成数轴的单位长度为k，每次A跳a/k个单位长度，B跳b/k个单位长度
即所有不互质的情况都可以转化为互质的情况！！！（更绝望了，因为这一档做不出来就一定没有正解。。。） 



--------------

当a==b时，答案为a


*/

#include<bits/stdc++.h>
using namespace std;
template<typename T> void rd(T&x){
	x=0;int f=1;char c=getchar();
	while(c<'0'||c>'9'){ if(c=='-')f=-1; c=getchar(); }
	while(c>='0'&&c<='9'){ x=(x<<1)+(x<<3)+(c^48),c=getchar(); }
	x*=f;
}
int st[30],top;
template<typename T> void put(T x){
	T n=x; top=0;
	while(n){
		st[++top]=n%10,n/=10;
	}
	while(top) putchar(st[top--]+'0');
	putchar('\n');
}
typedef long long ll;
const int N=1e6+7;

int C,T,ST,ED;

ll lcm(ll x,ll y){
	return x/__gcd(x,y)*y;
}

void solve()
{
	ll a,b; rd(a),rd(b);
	
	if(a>b) swap(a,b); //默认a<=b 
	
	if(a==b){
		put(a);
	}
	else if(a+1==b){ //性质A（通过） 
		put(a*b);
	}
	else if(C<=9){
		ll ans=lcm(a,b);
		for(int x=1;x<=max(a,b);x++){
			ans=min(ans,lcm(a+x,b+x));
		}
		put(ans);
	}
	else if(C>=13&&C<=15){ //性质B（通过） 
		ll ans=lcm(a,b);
		for(int x=1;x<=b-a;x++){
			ans=min(ans,lcm(a+x,b+x));
		}
		put(ans);
	}else{ //性质C（通过？） 
		put(2LL*(b-a));
	}
}

signed main()
{
//	ST=clock();
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	rd(C),rd(T); while(T--)solve();
//	ED=clock();
//	cerr<<ED-ST;
	return 0;
}

/*
0 1
1198999 398999
*/


