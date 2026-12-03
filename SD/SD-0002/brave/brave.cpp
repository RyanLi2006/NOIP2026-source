#include<bits/stdc++.h>
using namespace std;
namespace file_read{
	char ib[1<<25],*ip1=ib,*ip2=ib;
	inline char gc(){
		return ((ip1==ip2&&(ip2=(ip1=ib)+fread(ib,1,1<<25,stdin))),ip1==ip2?EOF:*ip1++);
	}
	inline int read(){
		int x=0;char c=gc();
		while(c<'0'||c>'9')c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x;
	}
	inline int readf(){
		//负数
		int x=0,f=1;char c=gc();
		while((c<'0'||c>'9')&&c!='-')c=gc();
		if(c=='-')f=-1,c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x*f;
	}
	inline long long readl(){
		long long x=0;char c=gc();
		while(c<'0'||c>'9')c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x;
	}
	char ob[1<<25],*op=ob;
	inline void pc(char c){
		*op++=c;
	}
	inline void gaifu(char c){
		--op;*op++=c;
	}
	void write(long long x){//x>=0
		if(x<10){
			pc(x+'0');return;
		}
		write(x/10);pc(x%10+'0');
	}
	void final_write(){
		fwrite(ob,op-ob,1,stdout);
	}
}//64MB
using file_read::read;
using file_read::readf;
using file_read::readl;
using file_read::pc;
using file_read::write;
using file_read::final_write;
using file_read::gaifu;
const int N=500005;//n,q
const int V=1000000000;
const int B=52;//log(NV)=48...
int te,T,n,q;
int a[N];
long long x[N];
long long s[N];
inline long long geta(int l,int r){
	return s[r]-s[l-1];
}
struct apple{
	int x[B],t,d[B];//坐标，大小，需要
	//>t的话相当于到头了(n+1或0)
}e1[N],e2[N],e0;//e0=empty
//400MB
void init(){
	//先处理前后缀"最大值"位置
	e1[n+1]=e2[0]=e0;
	for(int i=n;i>=1;--i){
		long long nd=a[i];
		int t=e1[i+1].t;
		e1[i].t=1;e1[i].x[1]=i;e1[i].d[1]=nd;
		for(int j=1;j<=t;++j){
			int u=e1[i+1].x[j];
			long long nd2=a[u]-geta(i,u-1);
			if(nd>=nd2)continue;
			nd=nd2;e1[i].x[++e1[i].t]=u;
			e1[i].d[e1[i].t]=nd;
		}
	}
	for(int i=1;i<=n;++i){
		long long nd=a[i];
		int t=e2[i-1].t;
		e2[i].t=1;e2[i].x[1]=i;e2[i].d[1]=nd;
		for(int j=1;j<=t;++j){
			int u=e2[i-1].x[j];
			long long nd2=a[u]-geta(u+1,i);
			if(nd>=nd2)continue;
			nd=nd2;e2[i].x[++e2[i].t]=u;
			e2[i].d[e2[i].t]=nd;
		}
	}
}
inline void put(long long ans){
	write(ans);pc(' ');
}
long long run2(long long b,int L,int R,long long r);
long long run1(long long b,int L,int R,long long r){
//	cerr<<b<<endl;
	//我已经有了L+1~R的人，在L处往右走
	if(R==n||b<a[R+1]||r<x[R]-x[L])return b;
	int t=e1[R+1].t;
	int i=upper_bound(e1[R+1].d+1,e1[R+1].d+t+1,b)-e1[R+1].d;
	if(i<=t){
		int u=e1[R+1].x[i];
		if(x[u]-x[L]>r){
			int w=upper_bound(x+1,x+n+1,x[L]+r)-x-1;
			return b+geta(R+1,w);
		}
		return run2(b+geta(R+1,u-1),L+1,u,r-(x[u]-x[L]));
	}
	int w=upper_bound(x+1,x+n+1,x[L]+r)-x-1;
	return b+geta(R+1,w);
}
long long run2(long long b,int L,int R,long long r){
//	cerr<<b<<endl;
	//已经有了L~R的人，在R处往左走
	if(L==1||b<a[L-1]||r<x[R]-x[L])return b;
	int t=e2[L-1].t;
	int i=upper_bound(e2[L-1].d+1,e2[L-1].d+t+1,b)-e2[L-1].d;
	if(i<=t){
		int u=e2[L-1].x[i];
		if(x[R]-x[u]>r){
			int w=lower_bound(x+1,x+n+1,x[R]-r)-x;
			return b+geta(w,L-1);
		}
		return run1(b+geta(u+1,L-1),u,R-1,r-(x[R]-x[u]));
	}
	int w=lower_bound(x+1,x+n+1,x[R]-r)-x;
	return b+geta(w,L-1);
}
void solve(){
	int b=read(),y=readf();long long r=readl();
	int wz=lower_bound(x+1,x+n+1,y)-x;
	if(wz>n){
		put(b);return;
	}
	r-=x[wz]-y;
	if(r<0){
		put(b);return;
	}
	if(b<a[wz]){
		if(wz==1){put(b);return;}
		put(run2(b,wz,wz,r));
	}else{
		for(int i=1;i<=e1[wz].t;++i)if(e1[wz].d[i]>b){
			int u=e1[wz].x[i];
			if(x[u]-x[wz]>r){
				int w=upper_bound(x+1,x+n+1,x[wz]+r)-x-1;
				put(b+geta(wz,w));return;
			}
			put(run2(b+geta(wz,u-1),wz,u,r-(x[u]-x[wz])));return;
		}
		int w=upper_bound(x+1,x+n+1,x[wz]+r)-x-1;
		put(b+geta(wz,w));
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	te=read(),T=read();
	while(T--){
		//多测清空？
		n=read(),q=read();
		for(int i=1;i<=n;++i)a[i]=read();//1~V
		for(int i=1;i<=n;++i)x[i]=readf();//-V~V
		s[0]=0;for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
		init();while(q--)solve();
		gaifu('\n');
	}
	final_write();
	return 0;
}
