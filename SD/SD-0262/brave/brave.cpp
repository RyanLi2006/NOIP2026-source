// (1~9) 36 pts
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x;
	scanf("%lld",&x);
	return x;
}
const int N=5e5+10,INF=2e18;
int a[N],x[N];
void solve(){
	int n=read(),Q=read();
	for(int i=1;i<=n;++i)
		a[i]=read();
	for(int i=1;i<=n;++i)
		x[i]=read();
	x[0]=-INF,x[n+1]=INF;
	while(Q--){
		int b=read(),y=read(),t=read(),pos=y;
		int lw=lower_bound(x+1,x+n+1,y)-x;
		int L=lw-1,R=lw,f=1;
		while(t>=0){
			if(f==1){
				int dis=x[R]-pos;
				if(dis>t)
					break;
				t-=dis,pos=x[R];
				if(b>=a[R])
					b+=a[R++];
				else f=-1;
			}
			else{
				int dis=pos-x[L];
				if(dis>t)
					break;
				t-=dis,pos=x[L];
				if(b>=a[L])
					b+=a[L--];
				else f=1;
			}
			if(b<a[L]&&b<a[R])
				break;
			if(L<=0&&f==-1||R>n&&f==1)
				break;
		}
		printf("%lld ",b);
	}
	printf("\n");
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--)
		solve();
	return 0;
}
