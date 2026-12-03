#include<bits/stdc++.h>
using namespace std;
constexpr int S=1<<20;
char ib[S],ob[S],*p1=ib,*p2=ib,*p3=ob;
struct Fl{~Fl(){fwrite(ob,1,p3-ob,stdout);}}fl;
inline int gc(){
	if(p1==p2)p2=(p1=ib)+fread(ib,1,S,stdin);
	return p1==p2?EOF:*p1++;
}
inline void pc(char c){
	if(p3==ob+S)fwrite(ob,1,S,stdout),p3=ob;
	*p3++=c;
}
template<class T>inline void read(T&x){
	x=0;int c=gc(),f=1;
	while(c!=EOF&&c!='-'&&(c<'0'||c>'9'))c=gc();
	if(c==EOF)return;
	if(c=='-')c=gc(),f=-1;
	while(c<='9'&&c>='0')x=x*10+(c^'0'),c=gc();
	x*=f;
}
template<class T>inline void write(T x){
	if(x==0){pc('0');return;}
	unsigned __int128 y;
	if(x<0)pc('-'),y=-(unsigned __int128)x;
	else y=(unsigned __int128)x;
	int t=0;char s[45];
	while(y)s[t++]=char(y%10+'0'),y/=10;
	while(t--)pc(s[t]);
}
inline void reads(char *s){
	int c=gc();
	while(c!=EOF&&c<=' ')c=gc();
	if(c==EOF)return;
	while(c>' ')*s++=c,c=gc();
	*s='\0';
}
inline void writes(const char *s){
	while(*s)pc(*s++);
}
#define int long long
constexpr int mod=1e9+7;
inline int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;read(c),read(t);
	while(t--){
		int n,p;read(n),read(p);
		for(int i=1,a;i<=n;++i)read(a);
		write(qpow(n,n)%mod);
		pc('\n');
	}
	return 0;
}