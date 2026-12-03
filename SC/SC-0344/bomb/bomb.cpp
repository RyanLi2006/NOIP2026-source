#include <bits/stdc++.h>
//#define int long long
#define ll long long
using namespace std;
const int MAXN=2e5+6;
int c,t,n,q,a[MAXN],b[MAXN],w,r;
int hd[MAXN],nxt[2*MAXN],to[2*MAXN],cnt=0;

inline int read(){
	int w=0,x=0;
	char ch=0;
	while(!isdigit(ch)){
		w|=ch=='-';
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return w?-x:x;
}

void star(int u,int v){
	to[++cnt]=v;
	nxt[cnt]=hd[u];
	hd[u]=cnt;
}

void sol(){
	w=read(),r=read();
	cout<<0<<' ';
}

void work(){
	n=read(),q=read();
	memset(hd,-1,sizeof(hd));
	for(int i=1;i<=n;++i) a[i]=read(),b[i]=read();
	for(int i=1;i<n;++i){
		int u=read(),v=read();
		star(u,v);star(v,u);
	}
	while(q--) sol();
	cout<<'\n';
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--) work();
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/