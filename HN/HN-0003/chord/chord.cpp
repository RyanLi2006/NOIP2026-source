#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace IO{
	constexpr int SIZE=1<<20;
	char *p1,*p2,*p3,inbuf[SIZE],outbuf[SIZE];
	#define getchar() (p1==p2&&(p2=(p1=inbuf)+fread(inbuf,1,SIZE,stdin),p1==p2)?EOF:*p1++)
	#define flush() (fwrite(outbuf,1,p3-outbuf,stdout),p3=outbuf)
	#define putchar(ch) ((p3==outbuf+SIZE&&(flush(),p3=outbuf)),*p3++=ch)
	struct Manager{
		Manager(){p3=outbuf;}
		~Manager(){flush();}
	}_;
	template<typename T>
	inline void read(T &x){
		int f=1,ch=getchar();x=0;
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=getchar();
		}
		while(isdigit(ch)){
			x=(x<<1)+(x<<3)+ch-'0';
			ch=getchar();
		}
		x*=f;
	}
	template<typename T>
	inline void write(T x){
		if(x<0) putchar('-'),x=-x;
		static int top=0,stk[30];
		do{
			stk[top++]=x%10+'0',x/=10;
		}while(x);
		do{
			putchar(stk[--top]);
		}while(top);
	}
}using namespace IO;
constexpr int INF=LLONG_MAX;
int C,T,a,b,c,ans;
int solve(int a,int b,int i){
	int d=(i-a%i)%i;
	a+=d,b+=d;
	return a/i*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(C),read(T);
	while(T--){
		read(a),read(b);
		if(a==b){
			write(a);
			putchar('\n');
			continue;
		}
		if(a>b) swap(a,b);
		c=b-a;
		ans=INF;	
		for(int i=1;i*i<=c;i++){
			if(c%i) continue;
			ans=min(ans,solve(a,b,i));
			ans=min(ans,solve(a,b,c/i));
		}
		write(ans);
		putchar('\n');
	}
}