#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
#include<algorithm>
#define ll long long
#define _abs(x) ((x)>0?(x):-(x))

//#define flame

#ifndef flame
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
#define pc(x) (p3==obuf+(1<<20)&&(fwrite(obuf,1,p3-obuf,stdout),p3=obuf),*p3++=(x))
#else
#define gc() getchar()
#define pc(x) putchar(x)
#endif
#define read(x)({\
	x=0;\
	bool f=false;\
	char ch=gc();\
	while(!isdigit(ch)) {\
		if(ch=='-') f=true;\
		ch=gc();\
	}\
	while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-48,ch=gc();\
	x=f?-x:x;\
})
using namespace std;
char buf[1<<20],*p1=buf,*p2=buf,obuf[1<<20],*p3=obuf;
struct IO{
	~IO(){fwrite(obuf,1,p3-obuf,stdout);}
}io;
template<typename t>
inline void write(t x){
	if(x<0) pc('-'),x=-x;
	char stk[20];
	int top=0;
	do{stk[top++]=x%10+48;x/=10;}while(x);
	while(top) pc(stk[--top]);
	return ; 
}
constexpr int N=5e5+10;
int c,T;
int n,q;
int ans;
int a[N],b[N];
vector<int> v[N];
bool st[N];
void dfs(int w,int r,int p){
	if(w==0&&r==0){
		for(int i=1;i<=n;i++){
			
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read(c);
	read(T);
	while(T--){
		int n,p;
		read(n);
		read(p); 
		for(int i=1;i<=n;i++) read(a[i]),read(b[i]),vector<int>().swap(v[i]);
		for(int i=1;i<n;i++){
			int x,y;
			read(x);
			read(y);
			v[x].push_back(y);
			v[y].push_back(x);
		}
		while(q--){
			memset(st,false,sizeof(st));
			int w,r;
			read(w);
			read(r);
			for(int i=1;i<=n;i++) dfs(w,r,i);
			write(ans);
			pc('\n');
		}
	} 
	return 0;
}
//是谁跟你说我每次都会倒数的？
//太空大扫除，__________
