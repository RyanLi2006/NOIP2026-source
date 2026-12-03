/*
time: 2026/11/28 8:30
code: luogu sqrt2
problem: chord
*/
#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
template<typename T>void read(T& x){
	T res=0;
	int f=1,c=getchar();
	while(!isdigit(c)){
		if(c=='-'){
			f=-f;
		}
		c=getchar();
	}
	while(isdigit(c)){
		res*=10;
		res+=c-'0';
		c=getchar();
	}
	x=res*f;
}
void read(){
	
}
template<typename T1,typename... T>void read(T1& x1,T&... x){
	read(x1);
	read(x...);
}
template<typename T>void write(T x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
		return;
	}
	write(x/10);
	putchar(x%10+'0');
}
void write(){
	
}
template<typename T1,typename... T>void write(T1 x1,T... x){
	write(x1);
	putchar(' ');
	write(x...);
}
#define el putchar('\n')
#define int long long
const int TLE=1e8;//相信 CCF 评测机 
int c,T,t;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
void solve(){
	int a,b;
	read(a,b);
	if(a<b){
		swap(a,b);
	}
	if(a==b+1){
		write(a*b);
		el;
		return;
	}
	int ans=1e18+7,idx;
	if(c<=15){
		for(int i=0;i<=a-b;i++){
			int l=lcm(a+i,b+i);
			if(l<ans){
				ans=l;
				idx=i;
			}
		}
	}
	else{
		int d=a-b,cnt=0;
		for(int i=d;i;i--,cnt++){
			int l=lcm(a+i,b+i);
			if(l<ans){
				ans=l;
				idx=i;
			}
			if(cnt>=TLE/t){
				break;
			}
		}
	}
	write(ans);
	el;
	//orz CCF give me n pts(n>=75)
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c,T);
	t=T;
	while(T--){
		solve();
	}
	return 0;
}
/*
先开 T1
好像是推式子
8:45 注意到答案好像是 2|a-b|(?),然而样例最后两组显然不对 
8:50 结果应该和 2|a-b| 有关 
9:00 这个 2|a-b| 在 a,b 较小时可以过 
9:20 a,b 互质且 |a-b|!=1 时显然要加一点数 
10:05 不管了暴力打完跑路 
11:51 神秘随机数程序只给我爆了个 20306 出来 
*/
