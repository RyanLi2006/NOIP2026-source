#include <bits/stdc++.h>
#define N 500005
#define ll long long
using namespace std;
int n,a[N],q,l,r,x,c,T,b[N];
ll t,nxt[N][20],sum[N],pre[N][20],ans,y;
int read(){
	char ch=getchar();
	int x=0;
	int f=1;
	while(ch<48||ch>57){
		if(ch=='-') f=-1;
		ch=getchar();
	} 
	while(ch>=48&&ch<=57){
		x=x*10+(ch^48);
		ch=getchar();
	}
	return x*f;
}
ll readd(){
	char ch=getchar();
	ll x=0;
	int f=1;
	while(ch<48||ch>57){
		if(ch=='-') f=-1;
		ch=getchar();
	} 
	while(ch>=48&&ch<=57){
		x=x*10+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x>9) write(x/10);
	putchar((x%10)^48);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++){
			b[i]=read();
			pre[i][0]=nxt[i][0]=a[i];
			sum[i]=sum[i-1]+a[i];
		} 
		for(int j=1;j<20;j++){
			for(int i=1;i+(1<<j)-1<=n;i++) nxt[i][j]=max(nxt[i][j-1],nxt[i+(1<<(j-1))][j-1]-(sum[i+(1<<(j-1))-1]-sum[i-1])); 
			for(int i=n;i-(1<<j)+1>0;i--) pre[i][j]=max(pre[i][j-1],pre[i-(1<<(j-1))][j-1]-(sum[i]-sum[i-(1<<(j-1))]));
		} 
		while(q--){
			y=readd(),x=read(),t=readd();//printf("%lld %d %lld\n",y,x,t);
			ans=y;
			l=r=lower_bound(b+1,b+1+n,x)-b;
			while(1){
				bool fl=0,fla=0;
				if(r<=n){
					for(int j=19;~j;j--) if(r+(1<<j)-1<=n) if(y>=nxt[r][j]&&t>=b[r+(1<<j)-1]-x){
						t-=b[r+(1<<j)-1]-x;
						ans+=sum[r+(1<<j)-1]-sum[r-1];
						y+=sum[r+(1<<j)-1]-sum[r-1];
						x=b[r+(1<<j)-1];
						fl=1;
						r=r+(1<<j); 
					} 
				} 
				if(r>n||t<b[r]-x) break;
				else t-=b[r]-x,x=b[r];
				//printf("%d %lld\n",r,ans);
				if(l>1){
					for(int j=19;~j;j--) if(l>(1<<j)) if(y>=pre[l-1][j]&&t>=x-b[l-(1<<j)]){//printf("%d %d\n",j,l);
						fla=1;
						t-=x-b[l-(1<<j)];
						ans+=sum[l-1]-sum[l-(1<<j)-1];
						y+=sum[l-1]-sum[l-(1<<j)-1];
						x=b[l-(1<<j)];
						l=l-(1<<j);
					}
				} 
				if(l<=1||t<x-b[l-1]) break;
				else t-=x-b[l-1],x=b[l-1];
				if(!fl&&!fla) break;
			}
			write(ans),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}/*
0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000
*/
