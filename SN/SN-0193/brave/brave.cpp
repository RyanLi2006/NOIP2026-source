#include<bits/stdc++.h>
#define N 500005
#define mod 998244353
#define il inline
#define ll long long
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
int n,q,x[N],a[N],pre[N],nxt[N],stk[N],top;
ll s[N];
void solve(int l,int r,int now,int o,ll dis,ll num){
	while(1){
		if(l-1>=1&&r+1<=n&&a[l-1]>num&&a[r+1]>num){
			fout<<num<<' ';
			return;
		}
		if(o==0){
			if(pre[l]==0){
				if(x[now]-x[1]<=dis){
					fout<<num+s[l-1]<<' ';
					return;
				}
				int tmp=lower_bound(x+1,x+n+1,x[now]-dis)-x;
				if(tmp<=l)	num+=s[l-1]-s[tmp-1];
				fout<<num<<' ';
				return;
			}
			else{
				int lst=pre[l];
				if(x[now]-x[lst]>dis){
					int tmp=lower_bound(x+1,x+n+1,x[now]-dis)-x;
					if(tmp<=l)	num+=s[l-1]-s[tmp-1];
					fout<<num<<' ';
					return;
				}
				else{
					dis-=x[now]-x[lst];
					num+=s[l-1]-s[lst],now=lst;
					if(num>=a[now])	num+=a[now],l=now;
					else	l=now+1,o=1;
				}
			}
		}
		else{
			if(nxt[r]==n+1){
				if(x[n]-x[now]<=dis){
					fout<<num+s[n]-s[r]<<' ';
					return;
				}
				int tmp=upper_bound(x+1,x+n+1,x[now]+dis)-x-1;
				if(tmp>=r)	num+=s[tmp]-s[r];
				fout<<num<<' ';
				return;
			}
			else{
				int lst=nxt[r];
				if(x[lst]-x[now]>dis){
					int tmp=upper_bound(x+1,x+n+1,x[now]+dis)-x-1;
					if(tmp>=r)	num+=s[tmp]-s[r];
					fout<<num<<' ';
					return;
				}
				else{
					dis-=x[lst]-x[now];
					num+=s[lst-1]-s[r],now=lst;
					if(num>=a[now])	num+=a[now],r=now;
					else	r=now-1,o=0;
				}
			}
		}
	}
}
bool ed;
void newmain(){
	fin>>n>>q;
	for(int i=1;i<=n;i++)	fin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)	fin>>x[i];
	top=0;
	for(int i=1;i<=n;i++){
		int L=1,R=top;
		while(L<=R){
			int m=(L+R)>>1;
			if(a[stk[m]]>a[i]*2)	pre[i]=stk[m],L=m+1;
			else	R=m-1;
		}
		while(top&&a[stk[top]]<=a[i])	top--;
		stk[++top]=i;
	}
	top=0;
	for(int i=n;i>=1;i--){
		int L=1,R=top;
		nxt[i]=n+1;
		while(L<=R){
			int m=(L+R)>>1;
			if(a[stk[m]]>a[i]*2)	nxt[i]=stk[m],L=m+1;
			else	R=m-1;
		}
		while(top&&a[stk[top]]<=a[i])	top--;
		stk[++top]=i;
	}
	while(q--){
		ll b,y,r;
		fin>>b>>y>>r;
		int pos=lower_bound(x+1,x+n+1,y)-x;
		if(pos>n||r<x[pos]-y){fout<<b<<' ';continue;}
		r-=x[pos]-y;
		if(a[pos]<=b)	solve(pos,pos,pos,1,r,b+a[pos]);
		else{
			pos--;
			if(pos<1||r<x[pos+1]-x[pos]){fout<<b<<' ';continue;}
			r-=x[pos+1]-x[pos];
			if(a[pos]<=b)	solve(pos,pos,pos,0,r,b+a[pos]);
			else	fout<<b<<' ';
		}
	}
	fout<<'\n';
}
void main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cerr<<(&beg-&ed)/1048576.0<<'\n';
	fin>>T>>T;
	while(T--)	newmain();
}
}
signed main(){xzz::main();return 0;}
