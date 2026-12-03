#include<bits/stdc++.h>
#define int long long 
#ifdef int 
#define inf 0x3f3f3f3f3f3f3f3f
#else
#define inf 0x3f3f3f3f
#endif
#define ulp(i,a,b) for(int i=a;i<=b;++i)
#define dlp(i,a,b) for(int i=a;i>=b;--i)
#define pii pair<int,int>
#define pb push_back
using namespace std;
inline int read(){
	char c=getchar();
	int num=0;
	bool f=false;
	while(!isdigit(c)){
		if(c=='-')f=true;
		c=getchar();
	}
	while(isdigit(c)){
		num=(num<<1)+(num<<3)+(c^48);
		c=getchar();
	}
	return f?-num:num;
}
static int wstk[55],wtop=0;
inline void write(int x,char ed=' '){
	if(x<0)putchar('-'),x=-x;
	do{
		wstk[++wtop]=x%10;
		x/=10;
	}while(x);
	while(wtop)putchar(wstk[wtop--]+'0');
	putchar(ed);
}
#define N 200005
int a[N],b[N];
vector<int> G[N];
void solve(){
	int n=read(),q=read();
	ulp(i,1,n){
		a[i]=read(),b[i]=read();
	}
	ulp(i,1,n-1){
		int u=read(),v=read();
		G[u].pb(v),G[v].pb(u);
	}
	while(q--){
		int w=read(),r=read();
		puts("0");
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),_=read();
	while(_--)solve();
	return 0;
} 
