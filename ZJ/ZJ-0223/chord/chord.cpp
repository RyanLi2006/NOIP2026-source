#include<bits/stdc++.h>
namespace chuazen{
	#define ufor(i,x,y) for(int i=x;i<=y;i++)
	#define dfor(i,x,y) for(int i=x;i>=y;i--)
//	#define N 100005
	#define int long long
	#define getchar() ((p1==p2)&&(p2=(p1=in)+fread(in,1,1<<21,stdin),p1==p2)?EOF:*p1++)
	char *p1,*p2,in[1<<21],out[100];
	inline int read(){
		int x=0,f=1; char c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
		return x*f;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		int tp=0;
		do out[++tp]=x%10+'0', x/=10; while(x);
		while(tp)putchar(out[tp--]);
	}
}
using namespace std;
using namespace chuazen;

int c,T,a,b,bgcd,x;
inline int gcd(int x,int y){return y==0?x:gcd(y,x%y);}
int p[50],cnt,vis[20];

inline void dfs(int dep){
	if(dep==cnt+1){
		int res=1;
		ufor(i,1,cnt)if(vis[i])res*=p[i];
		if(res>=b)x=min(x,res-b);
		return;
	}
	dfs(dep+1);
	vis[dep]=1;
	dfs(dep+1);
	vis[dep]=0;
}

inline void solve(int n){
	int l=n;
	ufor(i,1,cnt)p[i]=0; cnt=0;
	for(register int i=2; i*i<=l; i++){
		if(n%i==0)p[++cnt]=i, n/=i;
	}
	if(n!=1)p[++cnt]=n;
	n=l;
	if(cnt<=15)x=0x3f3f3f3f3f3f3f3f, dfs(1);
	else while(n%(b+x)!=0)x++;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	c=read(), T=read();
	while(T--){
		a=read(), b=read();
		if(a<b) swap(a,b);
		bgcd=a-b; x=0;
		if(bgcd==0){write(a),putchar('\n'); continue;}
		if(b>=bgcd)x=(bgcd-b%bgcd)%bgcd;
		else solve(bgcd), bgcd=b+x;
		write(min(a*b/gcd(a,b),(a+x)*(b+x)/bgcd)), putchar('\n');
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}