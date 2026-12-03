#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
#include<algorithm>
#define ll long long

//#define flame

#ifndef flame
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
#define pc(x) (p3==obuf+(1<<20)&&(fwrite(obuf,1,p3-obuf,stdout),p3=obuf),*p3++=(x))
#else
#define gc() getchar()
#define pc(x) putchar(x)
#endif
#define read(x)({\
	x=0;\
	bool f=false;\
	char ch=gc();\
	while(!isdigit(ch)) {\
		if(ch=='-') f=true;\
		ch=gc();\
	}\
	while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-48,ch=gc();\
	x=f?-x:x;\
})
using namespace std;
char buf[1<<20],*p1=buf,*p2=buf,obuf[1<<20],*p3=obuf;
struct IO{
	~IO(){fwrite(obuf,1,p3-obuf,stdout);}
}io;
template<typename t>
inline void write(t x){
	if(x<0) pc('-'),x=-x;
	char stk[20];
	int top=0;
	do{stk[top++]=x%10+48;x/=10;}while(x);
	while(top) pc(stk[--top]);
	return ; 
}
constexpr int N=1e9+10;
int c,t;
ll a,b;
bool st[N];
vector<int> pri;
inline void init(){
	for(int i=2;i<=32000;i++){
		if(!st[i]) pri.push_back(i);
		for(int j:pri){
			if(i>32000/j) break;
			st[i*j]=true;
			if(!(i%j)) break;
		}
	}
}
inline bool prime(ll y){
	for(int i:pri){
		if(i*i>y) break;
		if(!(y%i)) return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c);read(t);
	init(); 
	while(t--){
		read(a);
		read(b);
//		for(int i=0;i<=1001;i++)printf("%lld\n",gcd(a+i,b+i));
		if(a<b) swap(a,b);
		if(!(a%b)) write(a),pc('\n');
		else if(a-b==1) write(a*b),pc('\n');
		else{
			ll y=a-b;
			if(!prime(y)&&y>b) {
				for(int i=b;i<=y;i++){
					if(!(y%i)) {
						y=i;
						break;
					}
				}
			}
			ll x=(b+y-1)/y*y-b;
			write((a+x)/y*(b+x));
			pc('\n');
		}
	}
	return 0;
}
//!? mathematic ?!
//min lcm(a+x,b+x)
//max gcd(a+x,b+x)
//a-b | b+x 
//不是很难 
//坏了，好像不是这样的 
//小伙这下可惨了 
//3 11 
//不是怎么还和因子有关系 
//？？？ 
//好像写反了 
//b+x | a-b
//e
//好像都对 
//咋找第一个比它大的因子啊 
//完了最多90pts了
//1e9咋筛啊 
//质数试除得了 
//为啥Ctrl+W用不了啊 
//能上迷惑行为大赏吗qwq
//luogu uid:619007
 
