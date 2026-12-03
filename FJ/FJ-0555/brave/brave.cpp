#include<bits/stdc++.h>
#define int long long 
#ifdef int 
#define inf 0x3f3f3f3f3f3f3f3f
#else
#define inf 0x3f3f3f3f
#endif
#define ulp(i,a,b) for(int i=a;i<=b;++i)
#define dlp(i,a,b) for(int i=a;i>=b;--i)
#define pii pair<int,int>
#define pb push_back
using namespace std;
inline int read(){
	char c=getchar();
	int num=0;
	bool f=false;
	while(!isdigit(c)){
		if(c=='-')f=true;
		c=getchar();
	}
	while(isdigit(c)){
		num=(num<<1)+(num<<3)+(c^48);
		c=getchar();
	}
	return f?-num:num;
}
static int wstk[55],wtop=0;
inline void write(int x,char ed=' '){
	if(x<0)putchar('-'),x=-x;
	do{
		wstk[++wtop]=x%10;
		x/=10;
	}while(x);
	while(wtop)putchar(wstk[wtop--]+'0');
	putchar(ed);
}
#define N 500005
int n,q;
int a[N],x[N];
void solve(){
	n=read(),q=read();
	ulp(i,1,n)a[i]=read();
	ulp(i,1,n)x[i]=read();
	while(q--){
		int b=read(),p=read(),t=read(),dir=1;
 		int st_pos=lower_bound(x+1,x+n+1,p)-x;
		if(t<x[st_pos]-p||st_pos==n+1){
			write(b,!q?'\n':' ');
			continue;
		}
		int L=st_pos,R=st_pos-1;
		while(t){
			if(dir){//正走 
				if(R==n||t<x[R+1]-p){
					t=0;
					break;
				}
				t-=x[R+1]-p;
				p=x[R+1];
				if(b>=a[R+1])b+=a[++R];
				else {
					dir^=1;
					if(b<a[L-1]||L==1)break;//另一边也打不过 
				}
			}
			else {
				if(L==1||t<p-x[L-1]){
					t=0;
					break;
				}
				t-=p-x[L-1];
				p=x[L-1];
				if(b>=a[L-1])b+=a[--L];
				else{
					dir^=1;
					if(b<a[R+1]||R==n)break;
				}
			}
		}
		write(b,!q?'\n':' ');
	} 
}
signed main(){
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),_=read();
	while(_--)solve();
	return 0;
} 
/*
think
首先一次出发是一个区间
我们所以依此有一个 O(nq)
勇者会转几次向？
我们发现勇者转一次向回来
它的攻击值就翻倍
但是魔物的攻击值只有1e9
所以勇者至多只会转log(V)次向
那么二分勇者在这个方向
什么时候转向 
那么就是O(qlogNlogV)
我也不知道能不能过
所以需要怎么做
思考到了一个新的性质
就是实际上勇者遇到的有挑战的怪物不超过 O(logV) 只
本质一个意思但是二分好像不太好check
也可能是我比较蠢
欸对了是不是可以check超过前缀和的
找到第一个超过前缀和的
单调性显然是不满足的但是可不可以再上一层累加
假设勇者3
a[]  1 1 1 7   1  1  1
pre[]1 2 3 10 11 12 13
p'[] 1 3 6 16 27 39 52
ok[] 1 1 1 0  1   1  1
我想把这个再累加一遍 
好像真就没什么用 
我想到一个点
在我们预处理的数组上好像确实这样的点就不多
但是每个起点好像都不一样
  
*/ 
