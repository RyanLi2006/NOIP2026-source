#include<bits/stdc++.h>
#define int long long
#define AC_AK flush(),exit(0);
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
using namespace Rukia;
const int Mod=1e9+7,N=5e3+10;
inline int ksm(int a,int b){
	if(b==0) return 1;
	int c=ksm(a,b>>1);
	return ((b&1)?a:1)*c%Mod*c%Mod;
}
int c,t,n,p,ans,a[N];
map<int,bool> mp;
inline void dfs(int st){
	if(st==n+1){
		int sum=0,hash=0;
		for(int i=1;i<=n;i++) sum+=a[i],hash=hash*10+a[i];
		if(!mp[hash]) mp[hash]=1,ans+=ksm(p,sum);
		else return;
		out(hash),pc('\n');
		return;
	}
	dfs(st+1);
	for(int l=1;l<=st;l++){
		for(int r=st;r<=n;r++){
			for(int i=l;i<=r;i++){
				a[i]=st;
				dfs(st+1);
				a[i]=i;
			}
		}
	}
}
inline void slv(){
	n=in(),p=in(),ans=0,mp.clear();
	for(int i=1;i<=n;i++) a[i]=in();
	dfs(1),out(ans),pc('\n');
	return;
}
signed main(){
	freopen("bird1.in","r",stdin),freopen("bird.out","w",stdout);
	c=in(),t=in();
	while(t--) slv();
	AC_AK
}
