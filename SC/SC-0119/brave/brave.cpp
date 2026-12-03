#include<bits/stdc++.h>
#define int long long
#define f(i,j,k) for(int i=j;i<=k;++i)
#define F(i,j,k) for(int i=j;i>=k;--i)
inline int read(){
	int x=0,type=1; char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') type=-type;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*type;
}
inline void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int maxn=5e5+10;
int c,T,n,q,a[maxn],x[maxn],suf[maxn],pre[maxn],sum[maxn],stsuf[maxn][21],stpre[maxn][21],ans[maxn];
inline int getsuf(int l,int r){
	int t=std::__lg(r-l+1);
	return std::max(stsuf[l][t],stsuf[r-(1<<t)+1][t]);
}
inline int getpre(int l,int r){
	int t=std::__lg(r-l+1);
	return std::max(stpre[l][t],stpre[r-(1<<t)+1][t]);
}
struct node{
	int b,y,r,id;
	inline bool operator <(const node& X) const{
		return y<X.y;
	}
} qry[maxn];
inline void solve(){
	n=read(); q=read();
	f(i,1,n) a[i]=read(),sum[i]=sum[i-1]+a[i];
	f(i,1,n) x[i]=read();
	f(i,1,n) stsuf[i][0]=suf[i]=a[i]-(sum[n]-sum[i]),stpre[i][0]=pre[i]=a[i]-sum[i-1];
	f(j,1,20) for(int i=1;i+(1<<j)-1<=n;++i) stsuf[i][j]=std::max(stsuf[i][j-1],stsuf[i+(1<<(j-1))][j-1]),stpre[i][j]=std::max(stpre[i][j-1],stpre[i+(1<<(j-1))][j-1]);
	f(i,1,q) qry[i].b=read(),qry[i].y=read(),qry[i].r=read(),qry[i].id=i;
	std::stable_sort(qry+1,qry+1+q);
	int sta=1;
	f(i,1,q){
		while(sta<n&&x[sta]<qry[i].y) ++sta;
		if(x[sta]<qry[i].y||qry[i].y+qry[i].r<x[sta]) ans[qry[i].id]=qry[i].b;
		else{
			if(sta==1){
				int now=0,S=qry[i].b;
				F(j,std::__lg(n-now),0) if(now+(1<<j)<=n&&getpre(now+1,now+(1<<j))+sum[now]<=S&&x[now+(1<<j)]-qry[i].y<=qry[i].r) S+=sum[now+(1<<j)]-sum[now],now+=(1<<j);
				ans[qry[i].id]=S;
			}
			else{
				int L=sta-1,R=sta,S=qry[i].b,len=x[sta]-qry[i].y,now=x[sta],type=0;
				while(1){
					if(S<a[L]&&S<a[R]) break;
					if(!type){
						if(x[R]-now+len>qry[i].r) break;
						F(j,std::__lg(n-R+1),0) if(R+(1<<j)-1<=n&&getpre(R,R+(1<<j)-1)+sum[R-1]<=S&&len+x[R+(1<<j)-1]-now<=qry[i].r) len+=x[R+(1<<j)-1]-now,S+=sum[R+(1<<j)-1]-sum[R-1],now=x[R+(1<<j)-1],R+=(1<<j);
						if(R>n) break;
						if(len+x[R]-now>qry[i].r) break;
						len+=x[R]-now; now=x[R]; type^=1;
					}
					else{
						if(now-x[L]+len>qry[i].r) break;
						F(j,std::__lg(L),0) if(L>=(1<<j)&&getsuf(L-(1<<j)+1,L)+(sum[n]-sum[L])<=S&&len+now-x[L-(1<<j)+1]<=qry[i].r) len+=now-x[L-(1<<j)+1],S+=sum[L]-sum[L-(1<<j)],now=x[L-(1<<j)+1],L-=(1<<j);
						if(L<1) break;
						if(len+now-x[L]>qry[i].r) break;
						len+=now-x[L]; now=x[L]; type^=1;
					}
				}
				ans[qry[i].id]=S;
			}
		}
	}
	f(i,1,q) write(ans[i]),putchar(' ');
	putchar('\n');
}
inline void work(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(); T=read(); while(T--) solve();
}
signed main(){work();return 0;}