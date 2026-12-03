#include<bits/stdc++.h>
#define int long long
#define raed(x) read(x)
#define Spa putchar(' ')
#define Nxt puts("")
#define Pline puts("---------------------------")
namespace FastIO{
	int read_x,read_f,write_top;
	char read_char;
	int write_st[20];
	inline int read(int &x){
		x=0,read_f=1;
		read_char=getchar();
		while(!isdigit(read_char)){
			if(read_char=='-')read_f=-1;
			read_char=getchar();
		}
		while(isdigit(read_char)){
			x=(x<<1)+(x<<3)+(read_char-'0');
			read_char=getchar();
		}
		return x*=read_f;
	}
	inline int read(){
		read_x=0,read_f=1;
		read_char=getchar();
		while(!isdigit(read_char)){
			if(read_char=='-')read_f=-1;
			read_char=getchar();
		}
		while(isdigit(read_char)){
			read_x=(read_x<<1)+(read_x<<3)+(read_char-'0');
			read_char=getchar();
		}
		return read_x*read_f;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		do{
			write_st[++write_top]=x%10;
			x/=10;
		}while(x);
		while(write_top)putchar(write_st[write_top--]+'0');
		return ;
	}
	inline void tomax(int &x,int y){
		if(x<y)x=y;
		return ;
	}
	inline void tomin(int &x,int y){
		if(x>y)x=y;
		return ;
	}
}
using namespace FastIO;
using namespace std;
int a,b;
int calc(int x){
	int tmpa=((a-1)/x+1)*x;
	int tmpb=b+tmpa-a;
	return tmpa*tmpb/x;
}
signed main(){
//	system("fc chord.out chord6.ans"),exit(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int type,t;
	read(type),read(t);
	while(t--){
		read(a),read(b);
		if(a==b){
			write(a),Nxt;
			continue;
		}
		int ans=LONG_LONG_MAX;
		if(a>b)swap(a,b);
		int d=b-a;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){//rang a he b dou bian cheng i de beishu
				tomin(ans,calc(i));
				tomin(ans,calc(d/i));
			}
		}
		write(ans),Nxt;
	}
}
/*
at first we know,gcd(a,b) must be the factor of |b-a|
why?if x|a and x|b x||b-a|
so yes 
if a = b,the ans obviously is a
if a\ne b,we can 
*/