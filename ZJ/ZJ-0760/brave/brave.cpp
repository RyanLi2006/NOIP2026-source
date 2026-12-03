#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int ret=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
	while( isdigit(ch))ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
	return ret*f;
}
const int INF=1ll<<62;
int c,t,n,q,a[500005],x[500005],pre[500005],nxt[500005];
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	x[0]=-INF,x[n+1]=INF;
	while(q--){
		for(int i=0;i<=n;i++) nxt[i]=i+1;
		for(int i=1;i<=n+1;i++) pre[i]=i-1;
		int b=read(),y=read(),r=read();
		int L=0,R=n+1;
		while(L<=R){
			int mid=L+R>>1;
			if(x[mid]>y) R=mid-1;
			else L=mid+1;
		}
		int d=R+1,g=b,flag=0;
		int vis=0;
//		printf("%d\n",d);
		while(r){
			if(d==0||d==n+1) break;
			if(abs(y-x[d])>r) break;
			r-=abs(y-x[d]);
			if(g>=a[d]){
				vis=0;
				pre[nxt[d]]=pre[d];
				nxt[pre[d]]=nxt[d];
				y=x[d];
				g+=a[d];
				if(!flag) d=nxt[d];
				else d=pre[d];
			}else{
				vis++;
				if(vis>=2) break;
				y=x[d];
				flag=1-flag;
				if(!flag) d=nxt[d];
				else d=pre[d];
			}
//			printf("1\n");
		}
		printf("%lld ",g);
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--) solve();
	return 0;
}