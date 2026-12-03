#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
#define ONLINE_JUDGE 1
typedef long long ll;
inline ll read(){
	ll ret=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		ret=ret*10+ch-'0';
		ch=getchar();
	}
	return ret*f;
} 
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
void solve();
int main(){
	if(ONLINE_JUDGE){
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
	}
	int c,t;
	c=read(),t=read();
	while(t--){
		solve();
	}
	return 0; 
}
void solve(){
	ll a,b;
	a=read(),b=read();
	if(b>a)swap(a,b); 
	ll c=a-b;
	if(c==0){
		write(a);
		putchar('\n');
		return;
	}
	if(b<=c){
		ll p=c;
		for(ll i=1;i*i<=c;i++){
			if(c%i==0){
				ll j=c/i;
				if(j>=b)p=min(p,j);
				if(i>=b)p=min(p,i);
			} 
		}
		write(p/__gcd(p,p+c)*(p+c));
		putchar('\n');
	}
	else{
		if(b%c==0){
			ll p=b;
			write(p/__gcd(p,p+c)*(p+c));
			putchar('\n');
		}
		else{
			ll p=b/c*c+c;
			write(p/__gcd(p,p+c)*(p+c));
			putchar('\n');
		}
	} 
	
	
}
/*
孩子们我来NOIP了
我思考
设a>b
如果a是b的倍数，那么选a
如果a不是b的倍数
em
注意到a-b的数据范围
设c=a-b
p=b+x
那么就是求p和p+c
p取c的因子？
因为p>=b,所以我们的p就是要求最小的大于等于b的c的因子？
如果说没有满足条件的因子呢?
也就是b>c
注意到此时p一定是要是c的倍数才是
找到最小的p满足p是c的倍数并且p>=b
那不就是b/c*c么 
如果b是c的倍数，那么就是p=b
如果不是，那么b/c*c+c。 
孩子们1h过掉T1我是不是可以退役了 
1.5h放弃T2
1.75h放弃T3T4
我放弃的好快 
2h睡觉 
2.5h想着还是加个return 0吧
然后把T2的C打一打
考场上禁止暴力行为所以我不打暴力（？）
左偏树怎么写来着
爱不是我要什么左偏树 
              ^强 
              |
              |
              |
              |
              |
区------------+-----------> 神 
	  		  |
			  |
	  		  |
			  |
		   	  |弱 
？！强强！？
？！弱弱！？
？！神神！？
？！区区！？ 
哎话说几点结束来着 
13:00 

正在比较文件 brave.out 和 BRAVE7.ANS
***** brave.out
444570499 757117964 99966580647421
***** BRAVE7.ANS
444570499 757117964 99966580647421
*****
 
神了
这fc查出了滚木错误 
那没错就是对了

哎呀气死我了怎么还有一个小时
xzy大佬说要写一个小时吃一个小时睡一个小时玩一个小时
那怎么还有半个小时
莫非还有半个小时上厕所？
可是12:30之后就不能去上厕所了

我吃人？！
 
3h没有做任何事情 
认真观察T3

4.5h发现我时间记错了
对了这次考试为什么门口没有卖鸡蛋灌饼的
为什么！！！
虽然我不喜欢吃鸡蛋灌饼但是那是信阳的鸡蛋灌饼
不仅是鸡蛋灌饼还是信阳的
注意到是鸡蛋灌饼！
但是是信阳的！ 
 
风在吼
马在叫
黄河在咆哮
黄河在咆哮
河西山冈万丈高 
河东河北高粱熟了
万山丛中
抗日英雄真不少
青纱帐里
游击健儿逞英豪
端起了土枪洋枪
挥动着大刀长矛
保卫家乡 
保卫黄河保卫华北保卫全中国 
*/
