#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+6;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int a[N],d[N],x[N],ans[N],suma[N],sumd[N];
bool vis[N],flag[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read(),suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++){
			x[i]=read();
			if(i!=1) d[i]=x[i]-x[i-1],sumd[i]=sumd[i-1]+d[i];
		}
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++) flag[i]=vis[i]=false;
			int now=read(),pos=read(),t=read();
			if(pos>x[n]){
				ans[i]=now;
				continue;
			}
			int idx=lower_bound(x+1,x+n+1,pos)-x;
			t-=x[idx]-pos;
			bool ok=true;
			while(t>=0 && idx>0 && idx<=n){
				if(a[idx]>now){
					if(flag[idx]) break;
					flag[idx]=true;
					if(ok) ok=false,t-=d[idx],idx--;
					else ok=true,idx++,t-=d[idx];
				}
				else{
					now+=vis[idx]?0:a[idx];
					vis[idx]=true;
					if(ok) idx++,t-=d[idx];	
					else t-=d[idx],idx--;
				}
			}
			ans[i]=now;
		}
		printf("%lld",ans[1]);
		for(int i=2;i<=q;i++) printf(" %lld",ans[i]);
		puts("");
	}
	return 0;
}
/*
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000
*/
