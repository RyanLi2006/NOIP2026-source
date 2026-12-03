#include<bits/stdc++.h>
#define AC_AK flush(),exit(0);
#define dbg(x) out(x),pc(' ')
#define int long long
using namespace std;
namespace Rukia{
	static const int Buf1=1<<24,Buf2=1<<20;
	static char bufr[Buf1],bufw[Buf2],*hand=bufr,*bottom=bufr,*wp=bufw;
	inline char gc(){
		if(hand==bottom){
			bottom=bufr+fread(bufr,1,Buf1,stdin),hand=bufr;
			if(hand==bottom) return EOF;
		}
		return *hand++;
	}
	inline void pc(char c){
		if(wp==bufw+sizeof(bufw)) fwrite(bufw,1,sizeof(bufw),stdout),wp=bufw;
		*wp++=c;
		return;
	}
	inline void flush(){
		fwrite(bufw,1,wp-bufw,stdout),wp=bufw;
		return;
	}
	inline int in(){
		int f=1,k=0;
		char c=gc();
		for(;!isdigit(c);c=gc()) f=(c=='-')?-1:1;
		for(;isdigit(c);c=gc()) k=10*k+c-'0';
		return k*f;
	}
	void out(int x){
		if(x<0) pc('-'),x=-x;
		if(x<10) pc(x+'0');
		else out(x/10),pc(x%10+'0');
		return;
	}
}
namespace ht{
	inline void pc(char c){
		cout<<c;
		return;
	}
	inline int in(){
		int x;
		return (cin>>x,x);
	}
	void out(int x){
		cout<<x;
		return;
	}
}
using namespace Rukia;
const int N=6e5+10;
int c,t,b,y,r,n,q;
struct Mitsuha{
	int a,x;
}mon[N];
inline int zxb(int x){
	int l=1,r=n,ans=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(mon[mid].x<x) l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}
inline int yxb(int x){
	int l=1,r=n,ans=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(mon[mid].x>x) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}
inline int dfs(int at,int nw,int tm,bool face,int cnt,int lft,int rt){
	//cout<<at<<' '<<nw<<' '<<tm<<' '<<face<<' '<<cnt<<'\n';
	//dbg(at),dbg(nw),dbg(tm),dbg(face),dbg(cnt),pc('\n');
	if(tm>=r||cnt==2) return at;
	if(face){
		int rid=rt;
		if(rid==n+1) return at;
		if(mon[rid].x-mon[nw].x+tm<=r){
			if(mon[rid].a<=at){
				return dfs(at+mon[rid].a,rid,tm+mon[rid].x-mon[nw].x,1,0,lft,rt+1);
			}
			else{
				return dfs(at,rid,tm+mon[rid].x-mon[nw].x,0,cnt+1,lft,rt);
			}
		}
		else return at;
	}
	else{
		int lid=lft;
		if(lid==-1) return at;
		if(mon[nw].x-mon[lid].x+tm<=r){
			if(mon[lid].a<=at){
				return dfs(at+mon[lid].a,lid,tm+mon[nw].x-mon[lid].x,0,0,lft-1,rt);
			}
			else{
				return dfs(at,lid,tm+mon[nw].x-mon[lid].x,1,cnt+1,lft,rt);
			}
		}
		else return at;
	}
}
inline void slv(){
	n=in(),q=in();
	for(int i=1;i<=n;i++) mon[i].a=in();
	for(int i=1;i<=n;i++) mon[i].x=in();
	for(int i=1;i<=q;i++){
		b=in(),y=in(),r=in();
		int yuy=yxb(y);
		if(yuy==-1){
			out(b),pc(' ');
			continue;
		}
		if(mon[yuy].x-y<=r){
			if(mon[yuy].a<=b) out(dfs(b+mon[yuy].a,yuy,mon[yuy].x-y,1,0,yuy-1,yuy+1));
			else out(dfs(b,yuy,mon[yuy].x-y,0,1,yuy-1,yuy));
		}
		else out(b);
		pc(' ');
	}
	pc('\n');
	for(int i=1;i<=n;i++) mon[i].a=mon[i].x=0;
	return;
}
signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	c=in(),t=in();
	while(t--){
		slv();
	}
	AC_AK
}
