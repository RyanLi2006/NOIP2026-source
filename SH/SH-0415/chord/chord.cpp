#include<cstdio>
#include<vector>
#include<cmath>
using namespace std;
using LL=long long;
template<class T>
inline void chkmin(T &x,T y){
	(x>y)&&(x=y,true);	return;
}
template<class T>
inline void chkmax(T &x,T y){
	(x<y)&&(x=y,true);	return;
}
const int SIZI=(1<<16)-1;
char bufi[SIZI];	char *Si=bufi,*Ti=bufi;
#define load() (Ti=bufi+fread(Si=bufi,1,SIZI,stdin))
#define gc() (((Si==Ti)&&(load(),Si==Ti))?EOF:(*Si++))
template<class T=int>
inline T read(){
	T x=0;	int f=1;	char ch=gc();
	for(;(ch<'0')||(ch>'9');ch=gc())
		(ch=='-')&&(f=-1);
	for(;(ch>='0')&&(ch<='9');ch=gc())
		x=x*10+ch-'0';
	return x*f;
}
const int SIZO=(1<<16)-1;
char bufo[SIZO];	int bufoidx;
#define flush() (fwrite(bufo,1,bufoidx,stdout),bufoidx=0)
#define pc(c) ((bufoidx==SIZO)&&flush(),bufo[bufoidx++]=c)
template<class T>
inline void write(T x){
	(x<0)&&(pc('-'),x=-x);
	static int stk[20];	int top=0;
	do{
		stk[top++]=x%10;	x/=10;
	}
	while(x);
	for(;top;pc('0'+stk[--top]));
	pc('\n');	return;
}
struct AutoFlusher{
	~AutoFlusher(){
		flush();	return;
	}
}AutoFlush;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();
	for(int T=read();T;T--){
		int a=read();
		int b=read();
		int c=abs(a-b);
		if(!c){
			write(a);
			continue;
		}
		vector<int> ds;
		for(int i=1;1ll*i*i<=c;i++)
			if(!(c%i)){
				ds.push_back(i);
				if(i*i!=c)
					ds.push_back(c/i);
			}
		LL ans=6e18;
		for(int d:ds)
			chkmin(ans,1ll*((a-1)/d+1)*((b-1)/d+1)*d);
		write(ans);
	}
	return 0;
}