#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace IO{
	inline ll read(){
		ll res=0;
		bool flg=true;
		char c=getchar();
		while(c<'0'||'9'<c){
			if(c=='-') flg=false;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			res=(res<<3)+(res<<1)+(c&15);
			c=getchar();
		}return flg?res:-res;
	}
	inline void print(ll num){
		if(num>9) print(num/10);
		putchar('0'+num%10);
		return;
	}
	inline void write(ll num){
		if(num<0) putchar('-'),num=-num;
		print(num);
		putchar(' ');
		return;
	}
}
using namespace IO;
const int kMaxN=5e5+5;
int n,q;
ll a[kMaxN],x[kMaxN];
struct Q{
	ll b,y,r;
}qs[kMaxN];
int nxt[kMaxN],pre[kMaxN];
inline void solveBL(ll czs,ll xb,ll sj){
//	cerr<<czs<<"\n";
	int i;
	int g=lower_bound(x+1,x+n+1,xb)-x,d=1;
	for(i=1;i<=n;++i) nxt[i]=i+1,pre[i]=i-1;
	nxt[n]=0,pre[1]=0;
	if(xb>x[n]){
		write(czs);
		return;
	}
	else if(xb<x[1]){
		g=1;
		sj-=(x[1]-xb);
		d=1;
	}
	else{
		sj-=(x[g]-x[g-1]);
		d=1;
	}
//	if(czs==4) cerr<<"GOGO "<<xb<<' '<<g<<' '<<d<<"\n\n";
	int wyy=0,zzz=0;
	while(sj>=0){
		if(czs>=a[g]){
//			if(czs==4) cerr<<"CZS "<<czs<<' '<<g<<' '<<a[g]<<"\n\n";
			czs+=a[g];
			++wyy;
			zzz=0;
			if(d==1){
				if(nxt[g]){
					nxt[pre[g]]=nxt[g];
					pre[nxt[g]]=pre[g];
					sj-=(x[nxt[g]]-x[g]);
					g=nxt[g];
				}
				else break;
			}
			else if(d==-1){
				if(pre[g]){
					nxt[pre[g]]=nxt[g];
					pre[nxt[g]]=pre[g];
					sj-=(x[g]-x[pre[g]]);
					g=pre[g];
				}
				else break;
			}
		}
		else{
			d*=-1;
			++zzz;
			if(d==1){
				if(nxt[g]){
					sj-=(x[nxt[g]]-x[g]);
					g=nxt[g];
				}
				else break;
			}
			else if(d==-1){
				if(pre[g]){
					sj-=(x[g]-x[pre[g]]);
					g=pre[g];
				}
				else break;
			}
		}
		if(zzz>=3) break;
		if(wyy>=n) break;
	}
	write(czs);
	return;
}
inline void SolveBL(){
	int T;
	for(T=1;T<=q;++T){
		solveBL(qs[T].b,qs[T].y,qs[T].r);
	}
	putchar('\n');
	return;
}
ll f[kMaxN],g[kMaxN],data[kMaxN];
inline void prpC(){
	int i;
	for(i=1;i<=n;++i) nxt[i]=i+1,pre[i]=i-1,f[i]=0,g[i]=0,data[i]=0;
	nxt[n]=0,pre[1]=0;
	ll czs=0;
	f[1]=0,g[1]=a[1],data[1]=a[1],czs=a[1];
	for(i=2;i<=n;++i){
		f[i]=f[i-1]+(x[i]-x[i-1]);
		g[i]=max(g[i-1],a[i]-czs);
		data[i]=data[i-1]+a[i];
		czs+=a[i];
	}return;
}
inline void SolveC(){
	prpC();
	int T,zzh,lyf;
	for(T=1;T<=q;++T){
		zzh=upper_bound(f+1,f+n+1,qs[T].r-(x[1]-qs[T].y))-f-1;
		lyf=upper_bound(g+1,g+n+1,qs[T].b)-g-1;
		write(qs[T].b+data[min(zzh,lyf)]);
	}
	putchar('\n');	
	return;
}
//inline void prpD(){
//	int i;
//	for(i=1;i<=n;++i) nxt[i]=i+1,pre[i]=i-1,f[i]=0,g[i]=0,data[i]=0;
//	nxt[n]=0,pre[1]=0;
//	
//}
//inline void SolveD(){
//	
//}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave7.in","r",stdin);
//	freopen("cout.out","w",stdout);
	int c,T,i;
	c=read(),T=read();
	for(;T;--T){
		n=read(),q=read();
		for(i=1;i<=n;++i) a[i]=read();
		for(i=1;i<=n;++i) x[i]=read();
		for(i=1;i<=q;++i) qs[i].b=read(),qs[i].y=read(),qs[i].r=read();
		if(15<=c&&c<=17) SolveC();
		else SolveBL();
	}
	return 0;
}
/*

0 1
5 1
2 5 10 12 14
1 3 6 10 12
-2 5 100


//	int i;
//	for(i=1;i<=n;++i) cout<<a[i]<<' ';
//	cout<<'\n';
//	for(i=1;i<=n;++i) cout<<x[i]<<' ';
//	cout<<'\n';
//	cout<<"\n\n\n";
//	for(i=1;i<=n;++i) cout<<f[i]<<' ';
//	cout<<'\n';
//	for(i=1;i<=n;++i) cout<<g[i]<<' ';
//	cout<<'\n';
//	for(i=1;i<=n;++i) cout<<data[i]<<' ';
//	cout<<'\n';
//	cout<<"\n\n\n";
//	int i;
//	for(i=1;i<=n;++i) cerr<<a[i]<<' ';
//	cerr<<'\n';
//	for(i=1;i<=n;++i) cerr<<x[i]<<' ';
//	cerr<<'\n';
//	cerr<<"\n\n\n";
//	for(i=1;i<=n;++i) cerr<<f[i]<<' ';
//	cerr<<'\n';
//	for(i=1;i<=n;++i) cerr<<g[i]<<' ';
//	cerr<<'\n';
//	for(i=1;i<=n;++i) cerr<<data[i]<<' ';
//	cerr<<'\n';
//	cerr<<"\n\n\n";


*/
