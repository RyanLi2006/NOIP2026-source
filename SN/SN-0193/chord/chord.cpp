#include<bits/stdc++.h>
#define N 200005
#define mod 998244353
#define il inline
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
#define ull unsigned long long
#define P array<int,2>
#define P3 array<int,3>
#define P4 array<int,4>
#define P5 array<int,5>
using namespace std;
namespace xzz{
struct IO{
	static const int siz=(1<<21);
	char buf[siz],*p1,*p2;
	int stk[105],top;
	~IO(){clear();}
	il void clear(){fwrite(buf,1,top,stdout),top=0;}
	il void pc(char c){(top==siz&&(clear(),0)),buf[top++]=c;}
	il char gc(){return (p1==p2&&(p2=(p1=buf)+fread(buf,1,siz,stdin),p1==p2))?EOF:*p1++;}
	template<typename T>
	il IO &operator >>(T &x){
		x=0;int f=1;char c=gc();
		while(!isdigit(c)){
			if(c=='-')	f=-1;
			c=gc();
		}
		while(isdigit(c))	x=(x<<1)+(x<<3)+(c^'0'),c=gc();
		x*=f;return *this;
	}
	template<typename T>
	il IO &operator <<(T x){
		if(x==0){pc('0');return *this;}
		if(x<0)	pc('-'),x=-x;
		int pos=0;
		while(x)	stk[pos++]=x%10,x/=10;
		for(int i=pos-1;i>=0;i--)	pc(stk[i]+'0');
		return *this;
	}
	il IO &operator >>(char &c){
		c=gc();
		while(c==' '||c=='\r'||c=='\n')	c=gc();
		return *this;
	}
	il IO &operator <<(char c){pc(c);return *this;}
	il IO &operator >>(string &s){
		s="";char c=gc();
		while(c==' '||c=='\r'||c=='\n')	c=gc();
		while(c!=' '&&c!='\r'&&c!='\n')	s.push_back(c),c=gc();
		return *this;
	}
	il IO &operator <<(const char *c){
		int len=strlen(c);
		for(int i=0;i<len;i++)	pc(c[i]);
		return *this;
	}
}fin,fout;
il int add(int x,int y){return (x+y>=mod?x+y-mod:x+y);}
il int del(int x,int y){return (x-y<0?x-y+mod:x-y);}
il void pls(int &x,int y){x=add(x,y);}
il void sub(int &x,int y){x=del(x,y);}
bool beg;
int T=1;
int a,b;
ll ans;
il ll query(int a,int b,int k){
	int na=(a-1)/k*k+k,x=na-a,nb=b+x;
	return 1ll*na*nb/k;
}
bool ed;
void newmain(){
	fin>>a>>b,ans=inf;
	if(a>b)	swap(a,b);
	int x=b-a;
	if(x==0){fout<<a<<'\n';return;}
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			ans=min(ans,query(a,b,i));
			if(i*i!=x)	ans=min(ans,query(a,b,x/i));
		}
	}
	fout<<ans<<'\n';
}
void main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cerr<<(&beg-&ed)/1048576.0<<'\n';
	fin>>T>>T;
	while(T--)	newmain();
}
}
signed main(){xzz::main();return 0;}

