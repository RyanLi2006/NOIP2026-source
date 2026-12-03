#include <bits/stdc++.h>
using namespace std;
long long read(){
	long long nov=1,dat=0;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			nov=-1;
			c=getchar();
		}
	}
	while(c>='0'&&c<='9'){
		dat=(dat<<1)+(dat<<3)+(c&15);
		c=getchar();
	}
	return nov*dat;
}
int c,t,n,q,tot=0;
bool flag;
long long a[200005],b[200005],head[200005],cc[200005],mmax1,mmax;
struct Node{
	int u,v,nxt;
}e[200005];
bool flag1=1;
void add(int u,int v){
	e[++tot].u=u;
	e[tot].v=v;
	e[tot].nxt=head[u];
	head[u]=tot;
}
void solve1(int w,int r){
	cc[w]=a[w];
	for(int i=w+1;i<=n;i++){
		cc[i]=min(a[i]+cc[i-1],b[i]);
		mmax=max(mmax,cc[i]);
	}
	cc[n-w+1]=a[n-w+1];
	for(int i=n-w;i>=1;i--){
		cc[i]=min(a[i]+cc[i+1],b[i]);
		mmax1=max(mmax1,cc[i]);
	}
	cout<<min(mmax,mmax1)<<" ";
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
	}
	for(int i=1;i<n;i++){
		int u,v;
		u=read(),v=read();
		add(u,v);
		add(v,u);
		if( u!=i || v!=i+1 ){
			flag1=0;
			//cout<<flag;
		} 
	}
	for(int i=1;i<=q;i++){
		int w,r;
		w=read(),r=read();
		
		if(flag==1){
			//cout<<"yes"<<endl;
			solve1(w,r);
		}
	}
	
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--){
		solve();
	}	
	return 0;
}
/*
0 1
5 1
1 7
2 7
3 7
4 7
5 7
1 2
2 3
3 4
4 5
3 1

*/
