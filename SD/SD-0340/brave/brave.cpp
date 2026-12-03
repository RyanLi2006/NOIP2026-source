#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define pii pair<int,int>
#define fi first
#define se second
int read(){
	int x=0,f=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=x*10+ch-'0';
	return x*f;
}
const int N=5e5+9,inf=1e18;
int c,t;
int n,q;
int a[N],x[N],fx[N],s[N];
bool di[N],vis[N];
void _clear(){
	for(int i=0;i<=n+1;i++){
		di[i]=0;
		vis[i]=0;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		x[0]=-inf,x[n+1]=inf;
		fx[0]=-inf,fx[n+1]=inf;
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read()
		for(int i=1;i<=n;i++) fx[i]=-x[n-i+1];
		while(q--){
			_clear();
			int f=1;
			int b=read(),y=read(),r=read();
			int fiid;
			while(r){
				if(f==1){
					int nxt=upper_bound(x,x+n+1+1,y)-x;
					int len=x[nxt]-y;
					r-=len;
					if(r<0) break;
//					if(b>30&&n>2000&&r>10000){
//						flag=1;
//						fiid=nxt;
//						break;
//					}
					y=x[nxt];
					if(di[nxt]) continue;
					else if(b>=a[nxt]){
						di[nxt]=1;
						b+=a[nxt];
					}
					else if(vis[nxt]){
						break;
					}
					else{
						f=-1;
						vis[nxt]=1;
					}
				}
				else if(f==-1){
					int nxt=upper_bound(fx,fx+n+1+1,-y)-fx;
					nxt=n+1-nxt;
					int len=y-x[nxt];
					r-=len;
					if(r<0){
						break;
					}
//					if(b>30&&n>2000&&r>10000){
//						flag=1;
//						fiid=nxt;
//						break;
//					}
					y=x[nxt];
					if(di[nxt]) continue;
					else if(b>=a[nxt]){
						di[nxt]=1;
						b+=a[nxt];
					}
					else if(vis[nxt]){
						break;
					}
					else{
						f=1;
						vis[nxt]=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/*
0 7
5 11
9 9
3 8
8 3
4 13
999999999 1000000000
398999 1198999
*/
