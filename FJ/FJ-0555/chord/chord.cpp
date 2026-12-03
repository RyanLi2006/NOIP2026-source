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
int gcd(int x,int y){
	return !y?x:gcd(y,x%y);
}
void solve(){
	//get_min lcm(a+x,b+x) 
	//think 
	//20*1e9
	//a+x b+x 必须有公因数 
	//枚举 a+x b+x 的公因数？
	//k|a+x k|b+x
	//k|a-b 
	//枚举 a-b 的因数  sqrt 左右
	//怎么快速找到一个x满足k|a+x k|b+x?
	//直接算就行了
	//x=k-(a%k) 
	int a=read(),b=read();
	if(a==b)return write(a,'\n'),void();
	if(a<b)swap(a,b);
	int num=a-b,ans=a*b/gcd(a,b),x; 
	for(int i=1;i*i<=num;++i){
		if(num%i==0){
			x=i-(a%i);
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			x=(num/i)-a%(num/i);
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
	}
	write(ans,'\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),_=read();
	while(_--)solve();
	return 0;
} 
