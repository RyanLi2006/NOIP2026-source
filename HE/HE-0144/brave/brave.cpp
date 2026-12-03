#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>=10) write(x/10);
	putchar(x%10+'0');	
}
int c,t;
int a[N],x[N],s[N];
int n,q;
int ans;
void dfs(int zdl,int qd,int sy,int op,int lst){
//	cout<<633;
	if(sy==0){
		ans=zdl;
		return;
	}
	if(op==1){
		if(sy<x[qd+1]-x[qd]){
			ans=zdl;
			return;
		}
		else{
			if(zdl>=a[qd+1]){
				dfs(zdl+a[qd+1],qd+1,sy-(x[qd+1]-x[qd]),1,zdl);
			}
			else{
				if(zdl==lst){
					ans=zdl;
					return;
				}
				dfs(zdl,qd+1,sy-(x[qd+1]-x[qd]),0,zdl);
			}
		}
	}
	else{
		if(sy<x[qd]-x[qd-1]){
			ans=zdl;
			return;
		}
		else{
			if(zdl>=a[qd-1]){
				dfs(zdl+a[qd-1],qd-1,sy-(x[q]-x[qd-1]),0,zdl);
			}
			else{
				dfs(zdl,qd-1,sy-(x[qd]-x[qd-1]),1,zdl);
			}
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		s[n+1]=4e18;
		x[0]=-4e18;
		x[n+1]=4e18;
		for(int i=1;i<=n;i++){
			a[i]=read();
//			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		while(q--){
			int b=read(),y=read(),r=read();
			int nxt=lower_bound(x+1,x+n+1,y)-x;
			if(r<x[nxt]-y){
				write(b);
				putchar(' ');
				continue;
			}
			if(b>=a[nxt]){
				dfs(b+a[nxt],nxt,r-(x[nxt]-y),1,b); 
			}
			else{
				dfs(b,nxt,r-(x[nxt]-y),0,b);
			}
			write(ans);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
