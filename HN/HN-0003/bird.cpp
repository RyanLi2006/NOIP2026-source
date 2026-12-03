#include<bits/stdc++.h>
// #define int long long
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
constexpr int N=15,Mod=1000000007;
int C,T,n,P,ans,a[N],b[N],c[N],pw[N];
bool check(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			for(int k=j;k;k--){
				if(b[k]!=j&&b[k]!=-1) break;
				b[k]=-1;
			}
			for(int k=j;k<=n;k++){
				if(b[k]!=j&&b[k]!=-1) break;
				b[k]=-1;
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(b[i]!=c[i]&&b[i]!=-1) return false;
	}
	return true;
}
void Dfs(int p){
	if(p>n){
		for(int i=1;i<=n;i++) b[i]=a[i];
		if(!check()) return;
		int s=1;
		for(int i=1;i<=n;i++){
			s=s*1ll*pw[a[i]]%Mod;
		}
		ans=(ans+s)%Mod;
		return;
	}
	for(int i=0;i<=n;i++){
		a[p]=i;
		Dfs(p+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(C),read(T);
	while(T--){
		read(n),read(P);
		pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*1ll*P%Mod;
		for(int i=1;i<=n;i++){
			read(c[i]);
		}
		ans=0;
		Dfs(1);
		write(ans);
		putchar('\n');
	}
}